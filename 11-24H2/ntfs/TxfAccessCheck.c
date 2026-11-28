/*
 * XREFs of TxfAccessCheck @ 0x140192270
 * Callers:
 *     NtfsCaseSensitiveInfoAccessCheck @ 0x1400EEA54 (NtfsCaseSensitiveInfoAccessCheck.c)
 *     NtfsCheckFileForDelete @ 0x1401659DC (NtfsCheckFileForDelete.c)
 *     NtfsAccessCheck @ 0x140190950 (NtfsAccessCheck.c)
 *     NtfsWriteCheck @ 0x1401920D0 (NtfsWriteCheck.c)
 *     NtfsCheckIndexForAddOrDelete @ 0x140192674 (NtfsCheckIndexForAddOrDelete.c)
 *     NtfsSetDispositionInfo @ 0x1401A10F0 (NtfsSetDispositionInfo.c)
 *     NtfsSetLinkInfo @ 0x1401CFD80 (NtfsSetLinkInfo.c)
 * Callees:
 *     NtfsDereferenceSharedSecurity @ 0x140026410 (NtfsDereferenceSharedSecurity.c)
 *     TxfLookupAclForTransaction @ 0x14002BB20 (TxfLookupAclForTransaction.c)
 *     _guard_dispatch_icall @ 0x14005AC60 (_guard_dispatch_icall.c)
 *     memset @ 0x14005AFC0 (memset.c)
 *     NtfsLoadSecurityDescriptor @ 0x140192080 (NtfsLoadSecurityDescriptor.c)
 */

__int64 __fastcall TxfAccessCheck(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        unsigned __int8 a5,
        char a6,
        unsigned int a7,
        unsigned int a8,
        __int64 a9,
        unsigned __int64 a10,
        char a11,
        __int64 a12,
        __int64 a13,
        __int64 a14,
        __int64 a15)
{
  char *v19; // rsi
  _DWORD *v20; // rdi
  __int64 v21; // rdx
  _QWORD *v22; // rdi
  void (*v23)(void); // rax
  void (*v24)(void); // rax
  signed __int32 v26; // eax
  bool v27; // cc
  signed __int32 v28; // eax
  char v29; // [rsp+60h] [rbp-108h]
  unsigned __int8 v30; // [rsp+61h] [rbp-107h]
  PVOID P; // [rsp+68h] [rbp-100h] BYREF
  char *v32; // [rsp+70h] [rbp-F8h] BYREF
  __int128 v33; // [rsp+78h] [rbp-F0h] BYREF
  __int128 v34; // [rsp+88h] [rbp-E0h] BYREF
  __int128 v35; // [rsp+98h] [rbp-D0h]
  __int128 v36; // [rsp+A8h] [rbp-C0h]
  __int64 v37; // [rsp+B8h] [rbp-B0h]
  int v38; // [rsp+C0h] [rbp-A8h]
  __int128 v39; // [rsp+C8h] [rbp-A0h] BYREF
  __int128 v40; // [rsp+D8h] [rbp-90h]
  __int64 v41; // [rsp+E8h] [rbp-80h]
  _DWORD v42[24]; // [rsp+F0h] [rbp-78h] BYREF

  v19 = 0LL;
  v32 = 0LL;
  v20 = 0LL;
  P = 0LL;
  v33 = 0LL;
  v34 = 0LL;
  v35 = 0LL;
  v36 = 0LL;
  LODWORD(v37) = 0;
  v39 = 0LL;
  v40 = 0LL;
  v41 = 0LL;
  memset(v42, 0, sizeof(v42));
  v29 = 1;
  if ( *(_QWORD *)(a3 + 328) )
  {
    TxfLookupAclForTransaction(a1, a2, a3, &v32, (__int64 *)&P);
    v19 = v32;
    v20 = P;
  }
  if ( !v20 )
  {
    if ( !*(_QWORD *)(a3 + 208) )
      NtfsLoadSecurityDescriptor(a1, a3);
    ExAcquirePushLockSharedEx(a3 + 216, 0LL);
    P = *(PVOID *)(a3 + 208);
    if ( _InterlockedIncrement((volatile signed __int32 *)P) <= 1 )
      __fastfail(0xEu);
    ExReleasePushLockEx(a3 + 216, 0LL);
    v19 = v32;
    v20 = P;
  }
  if ( !v19 )
  {
    v19 = (char *)(v20 + 7);
    v32 = (char *)(v20 + 7);
  }
  v21 = (unsigned int)v20[1];
  v38 = v20[1];
  if ( a13 )
  {
    LODWORD(v33) = 16;
    *((_QWORD *)&v33 + 1) = v19;
    DWORD1(v33) = v21;
    v37 = 0LL;
    *(_QWORD *)&v34 = 56LL;
    v35 = __PAIR64__(a8, a7);
    v36 = a10;
    *((_QWORD *)&v34 + 1) = &v33;
    *(_QWORD *)&v39 = 0x100000028LL;
    *((_QWORD *)&v39 + 1) = a12;
    *(_QWORD *)&v40 = a14;
    *((_QWORD *)&v40 + 1) = a13;
    v41 = a9;
    v42[0] = 96;
    v30 = SeAccessCheckEx(a4, a5, &v34, &v39, v42, a11);
    if ( a15 )
    {
      v22 = *(_QWORD **)(a15 + 72);
      if ( a6 )
      {
        if ( v22[8] )
        {
          v24 = (void (*)(void))v22[9];
          if ( v24 )
          {
            if ( v22[10] )
            {
              v24();
              v22[8] = 0LL;
            }
          }
        }
        v22[8] = v19;
      }
      else
      {
        if ( v22[7] )
        {
          v23 = (void (*)(void))v22[9];
          if ( v23 )
          {
            if ( v22[10] )
            {
              v23();
              v22[7] = 0LL;
            }
          }
        }
        v22[7] = v19;
      }
      v29 = 0;
      *(_QWORD *)(*(_QWORD *)(a15 + 72) + 72LL) = NtfsDerefExportedSecurityDescriptor;
      *(_QWORD *)(*(_QWORD *)(a15 + 72) + 80LL) = *(_QWORD *)(a3 + 96);
      _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(a3 + 96) + 284LL));
      v20 = P;
    }
  }
  else
  {
    v30 = SeAccessCheckWithHint(v19, v21, a4, a5, a7, a8, a9, a10, a11, a12, a14);
  }
  if ( v29 )
  {
    v26 = _InterlockedExchangeAdd(v20, 0xFFFFFFFF);
    v27 = v26 <= 1;
    v28 = v26 - 1;
    if ( v27 )
    {
      if ( v28 )
        __fastfail(0xEu);
      ExFreePoolWithTag(P, 0);
    }
  }
  return v30;
}
