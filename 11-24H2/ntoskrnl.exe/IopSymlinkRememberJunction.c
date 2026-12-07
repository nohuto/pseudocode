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

__int64 __fastcall IopSymlinkRememberJunction(unsigned __int16 a1, __int64 a2, __int64 a3, UNICODE_STRING *a4)
{
  int RelatedFileName; // esi
  _WORD *RelatedMountPoint; // rax
  __int64 v10; // r9
  _WORD *MostRecentlyUsedName; // rbx
  _WORD *v12; // r9
  __int16 v13; // dx
  _WORD *Pool2; // rax
  _WORD *v15; // rdi
  unsigned __int16 v16; // bx
  const void *v17; // rdx
  unsigned __int16 v19; // r8
  __int16 v20; // [rsp+30h] [rbp-20h] BYREF
  _WORD *v21; // [rsp+38h] [rbp-18h] BYREF
  UNICODE_STRING Destination; // [rsp+40h] [rbp-10h] BYREF

  RelatedFileName = 0;
  RelatedMountPoint = (_WORD *)IopSymlinkGetRelatedMountPoint((__int64)a4, a1);
  MostRecentlyUsedName = RelatedMountPoint;
  if ( RelatedMountPoint )
  {
    *RelatedMountPoint = a1;
    IopSymlinkFreeRelatedMountPointChain((__int64)RelatedMountPoint);
  }
  else
  {
    MostRecentlyUsedName = (_WORD *)IopSymlinkGetMostRecentlyUsedName(v10);
    v21 = MostRecentlyUsedName;
    MostRecentlyUsedName[1] |= 1u;
    *MostRecentlyUsedName = v13;
    if ( v12 == MostRecentlyUsedName )
    {
      if ( *(_QWORD *)(a2 + 64) )
      {
        v19 = v12[8] + 2;
        *(_QWORD *)&Destination.Length = 0LL;
        Destination.Buffer = 0LL;
        v20 = 0;
        RelatedFileName = IopGetRelatedFileName(a2, (__int64)&Destination, v19, &v20);
        if ( RelatedFileName >= 0 )
        {
          RtlAppendUnicodeToString(&Destination, L"\\");
          RtlAppendUnicodeStringToString(&Destination, a4 + 1);
          RelatedFileName = IopSymlinkUpdateECP((PIRP)a3, a4, a1, &Destination, v20, a4->MaximumLength);
          ExFreePoolWithTag(Destination.Buffer, 0);
          if ( RelatedFileName < 0 )
          {
            return (unsigned int)RelatedFileName;
          }
          IopSymlinkGetECP(*(_ECP_LIST **)(a3 + 112), (PVOID *)&v21);
          MostRecentlyUsedName = v21;
        }
      }
    }
  }
  Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, *(unsigned __int16 *)(a2 + 88) + 32LL, 'iSoI');
  *((_QWORD *)MostRecentlyUsedName + 1) = Pool2;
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
