/*
 * XREFs of PspInitializeFullProcessImageName
 * Callers:
 *     PspAllocateProcess
 * Callees:
 *     __security_check_cookie
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     memmove
 *     memset_0
 *     MmGetFileObjectForSection
 *     ObQueryNameStringMode
 *     PspSetProcessShortName
 */

__int64 __fastcall PspInitializeFullProcessImageName(__int64 a1, __int64 a2)
{
  ULONG_PTR FileObjectForSection; // rsi
  int NameStringMode; // eax
  signed int v6; // edi
  char *v7; // rax
  PVOID v8; // rbx
  PVOID Pool2; // rax
  __int64 v11; // rcx
  SIZE_T NumberOfBytes; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int16 v13[12]; // [rsp+38h] [rbp-C8h] BYREF
  void *Src[2]; // [rsp+50h] [rbp-B0h] BYREF

  memset_0(Src, 0, 0x110uLL);
  if ( (*(_DWORD *)(a2 + 1532) & 1) != 0 )
  {
    goto LABEL_16;
  }
  if ( a1 )
  {
    FileObjectForSection = *(_QWORD *)(a1 + 184);
  }
  else
  {
    v11 = *(_QWORD *)(a2 + 680);
    if ( !v11 )
    {
      goto LABEL_16;
    }
    FileObjectForSection = MmGetFileObjectForSection(v11);
  }
  *(_OWORD *)v13 = *(_OWORD *)(FileObjectForSection + 88);
  PspSetProcessShortName(a2, v13);
  LODWORD(NumberOfBytes) = 272;
  NameStringMode = ObQueryNameStringMode(
                     (struct _FILE_OBJECT *)FileObjectForSection,
                     (__int64)Src,
                     0x110u,
                     (ULONG *)&NumberOfBytes,
                     0);
  v6 = NameStringMode;
  if ( NameStringMode == -2147483643 || NameStringMode == -1073741820 || NameStringMode == -1073741789 )
  {
    if ( (unsigned int)NumberOfBytes > 0x110 )
    {
      Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, (unsigned int)NumberOfBytes, 'nIsP');
      v8 = Pool2;
      if ( Pool2 )
      {
        v6 = ObQueryNameStringMode(
               (struct _FILE_OBJECT *)FileObjectForSection,
               (__int64)Pool2,
               NumberOfBytes,
               (ULONG *)&NumberOfBytes,
               0);
        if ( v6 >= 0 )
        {
          goto LABEL_11;
        }
        ExFreePoolWithTag(v8, 0);
      }
    }
LABEL_16:
    LODWORD(NumberOfBytes) = 16;
    v8 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x10uLL, 'nIsP');
    v6 = v8 == 0LL ? 0xC0000017 : 0;
    goto LABEL_11;
  }
  if ( NameStringMode < 0 )
  {
    goto LABEL_16;
  }
  if ( (unsigned int)(NumberOfBytes - 17) > 0xFF )
  {
    goto LABEL_16;
  }
  v7 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, (unsigned int)NumberOfBytes, 'nIsP');
  v8 = v7;
  if ( !v7 )
  {
    goto LABEL_16;
  }
  *(_OWORD *)v7 = *(_OWORD *)Src;
  *((_QWORD *)v7 + 1) = v7 + 16;
  memmove(v7 + 16, Src[1], WORD1(Src[0]));
LABEL_11:
  *(_QWORD *)(a2 + 848) = v8;
  return (unsigned int)v6;
}
