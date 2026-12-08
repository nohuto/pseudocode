/*
 * XREFs of IopSymlinkRememberJunction
 * Callers:
 *     IopGraftName
 *     IopSymlinkProcessReparse
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     IopGetRelatedFileName
 *     IopSymlinkFreeRelatedMountPointChain
 *     IopSymlinkGetECP
 *     IopSymlinkGetMostRecentlyUsedName
 *     IopSymlinkGetRelatedMountPoint
 *     IopSymlinkUpdateECP
 *     memmove
 *     RtlAppendUnicodeStringToString
 *     RtlAppendUnicodeToString
 */

__int64 __fastcall IopSymlinkRememberJunction(unsigned __int16 a1, __int64 a2, PIRP a3, UNICODE_STRING *a4)
{
  int RelatedFileName; // esi
  UNICODE_STRING *RelatedMountPoint; // rax
  UNICODE_STRING *v10; // r9
  _WORD *p_Length; // rbx
  _WORD *v12; // r9
  __int16 v13; // dx
  _WORD *Pool2; // rax
  _WORD *v15; // rdi
  unsigned __int16 v16; // bx
  const void *v17; // rdx
  __int64 v19; // r8
  __int16 v20; // [rsp+30h] [rbp-20h] BYREF
  _WORD *v21; // [rsp+38h] [rbp-18h] BYREF
  UNICODE_STRING Destination; // [rsp+40h] [rbp-10h] BYREF

  RelatedFileName = 0;
  RelatedMountPoint = (UNICODE_STRING *)IopSymlinkGetRelatedMountPoint(a4, a1);
  p_Length = &RelatedMountPoint->Length;
  if ( RelatedMountPoint )
  {
    RelatedMountPoint->Length = a1;
    IopSymlinkFreeRelatedMountPointChain(RelatedMountPoint);
  }
  else
  {
    p_Length = (_WORD *)IopSymlinkGetMostRecentlyUsedName(v10);
    v21 = p_Length;
    p_Length[1] |= 1u;
    *p_Length = v13;
    if ( v12 == p_Length )
    {
      if ( *(_QWORD *)(a2 + 64) )
      {
        v19 = (unsigned __int16)(v12[8] + 2);
        *(_QWORD *)&Destination.Length = 0LL;
        Destination.Buffer = 0LL;
        v20 = 0;
        RelatedFileName = IopGetRelatedFileName(a2, &Destination, v19, &v20);
        if ( RelatedFileName >= 0 )
        {
          RtlAppendUnicodeToString(&Destination, L"\\");
          RtlAppendUnicodeStringToString(&Destination, a4 + 1);
          RelatedFileName = IopSymlinkUpdateECP(a3, a4, a1, &Destination, v20, a4->MaximumLength);
          ExFreePoolWithTag(Destination.Buffer, 0);
          if ( RelatedFileName < 0 )
          {
            return (unsigned int)RelatedFileName;
          }
          IopSymlinkGetECP((_ECP_LIST *)a3->UserBuffer, (PVOID *)&v21);
          p_Length = v21;
        }
      }
    }
  }
  Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, *(unsigned __int16 *)(a2 + 88) + 32LL, 'iSoI');
  *((_QWORD *)p_Length + 1) = Pool2;
  v15 = Pool2;
  if ( Pool2 )
  {
    v16 = *(_WORD *)(a2 + 88);
    v17 = *(const void **)(a2 + 96);
    *(_QWORD *)Pool2 = 0LL;
    Pool2[8] = 0;
    Pool2[9] = v16;
    *((_QWORD *)Pool2 + 3) = Pool2 + 16;
    *((_QWORD *)Pool2 + 1) = 0LL;
    memmove(Pool2 + 16, v17, v16);
    v15[8] += v16;
  }
  else
  {
    return (unsigned int)-1073741670;
  }
  return (unsigned int)RelatedFileName;
}
