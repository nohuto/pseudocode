/*
 * XREFs of TxfProcessDeferredAbortQueue @ 0x140282D38
 * Callers:
 *     TxfShutdownRm @ 0x140274288 (TxfShutdownRm.c)
 *     TxfDelayedRmWorkItem @ 0x140282C9C (TxfDelayedRmWorkItem.c)
 * Callees:
 *     NtfsUpdateIrpContextWithTopLevel @ 0x140003260 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsSetIrpContextVcb @ 0x140003300 (NtfsSetIrpContextVcb.c)
 *     NtfsInitializeIrpContextInternal @ 0x140004320 (NtfsInitializeIrpContextInternal.c)
 *     NtfsInitializeTopLevelIrp @ 0x140004CF0 (NtfsInitializeTopLevelIrp.c)
 *     NtfsCleanupIrpContext @ 0x140008F10 (NtfsCleanupIrpContext.c)
 *     TxfHardErrorFcn @ 0x14003AFFC (TxfHardErrorFcn.c)
 *     McTemplateU0spjpj_EtwWriteTransfer @ 0x14005348C (McTemplateU0spjpj_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x14005AAA0 (__security_check_cookie.c)
 *     memset @ 0x14005AF40 (memset.c)
 *     TxfTryAbortTransaction @ 0x140106440 (TxfTryAbortTransaction.c)
 */

void __fastcall TxfProcessDeferredAbortQueue(__int64 a1, char a2)
{
  char v2; // si
  char v4; // r13
  unsigned int v5; // r15d
  ULONG_PTR v6; // rax
  void *v7; // rcx
  _QWORD *v8; // rax
  unsigned int v9; // edi
  unsigned int v10; // r14d
  __int128 *i; // rcx
  __int64 *v12; // rsi
  _DWORD *v13; // rcx
  __int128 v14; // kr00_16
  __int128 v16; // [rsp+48h] [rbp-B8h] BYREF
  __int128 v17; // [rsp+58h] [rbp-A8h]
  __int64 *v18; // [rsp+68h] [rbp-98h] BYREF
  _OWORD v19[2]; // [rsp+70h] [rbp-90h] BYREF
  __int64 v20; // [rsp+90h] [rbp-70h]
  __int64 v21[82]; // [rsp+A0h] [rbp-60h] BYREF

  v20 = 0LL;
  v2 = a2;
  v18 = v21;
  memset(v19, 0, sizeof(v19));
  v4 = 0;
  v5 = 0;
  memset(v21, 0, 0x288uLL);
  if ( !(unsigned int)NtfsInitializeIrpContextInternal(0LL, 1, 0, (__int64 *)&v18) )
    *((_WORD *)v18 + 1) = 648;
  NtfsSetIrpContextVcb((__int64)v21, *(_QWORD *)(a1 + 16));
  v6 = NtfsInitializeTopLevelIrp((__int64)v19, 3, v21[12]);
  NtfsUpdateIrpContextWithTopLevel((__int64)v21, v6);
  v7 = *(void **)(a1 + 216);
  HIDWORD(v21[1]) |= 0x10001u;
  HIDWORD(v21[53]) |= 0x80008u;
  v16 = 0LL;
  v17 = 0LL;
  KeWaitForSingleObject(v7, Executive, 0, 0, 0LL);
  v8 = *(_QWORD **)(a1 + 200);
  if ( *v8 != a1 + 192 )
    __fastfail(3u);
  *((_QWORD *)&v16 + 1) = *(_QWORD *)(a1 + 200);
  *(_QWORD *)&v16 = a1 + 192;
  *v8 = &v16;
  DWORD1(v17) |= 2u;
  *(_QWORD *)(a1 + 200) = &v16;
  v9 = 20 * *(_DWORD *)(a1 + 236) / 0x64u;
  if ( v9 <= 5 )
    v9 = 5;
  if ( *(_DWORD *)(a1 + 208) > v9 && (*(_DWORD *)(a1 + 136) & 0x200000) == 0 )
  {
    _InterlockedOr((volatile signed __int32 *)(a1 + 136), 0x200000u);
    v4 = 1;
  }
  v10 = 0;
  while ( !v2 || (*(_DWORD *)(a1 + 136) & 0x100000) == 0 )
  {
    for ( i = *(__int128 **)(a1 + 192); (*((_DWORD *)i + 5) & 2) != 0; i = *(__int128 **)i )
    {
      if ( i == &v16 )
        goto LABEL_29;
    }
    if ( i == &v16 || v10 > v9 )
      break;
    v12 = (__int64 *)(i - 26);
    v13 = (_DWORD *)i + 5;
    if ( v4 )
      *v13 &= 3u;
    if ( *v13 >> 2 > v5 )
      v5 = *v13 >> 2;
    if ( (v21[2] & 0x100000) == 0
      && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x8000000) != 0 )
    {
      McTemplateU0spjpj_EtwWriteTransfer(
        a1 + 672,
        &txfcallbacks_c9975,
        "TxfProcessDeferredAbortQueue",
        a1,
        a1 + 672,
        v12,
        v12 + 32);
    }
    if ( (unsigned int)TxfTryAbortTransaction((__int64)v21, a1, v12, 1, a2) )
      ++v10;
    KeWaitForSingleObject(*(PVOID *)(a1 + 216), Executive, 0, 0, 0LL);
    v2 = a2;
  }
LABEL_29:
  v14 = v16;
  if ( *(__int128 **)(v16 + 8) != &v16 || **((__int128 ***)&v16 + 1) != &v16 )
    __fastfail(3u);
  **((_QWORD **)&v16 + 1) = v16;
  *(_QWORD *)(v14 + 8) = *((_QWORD *)&v14 + 1);
  if ( *(_DWORD *)(a1 + 208) <= 50 * v9 / 0x64 )
    _InterlockedAnd((volatile signed __int32 *)(a1 + 136), 0xFFDFFFFF);
  if ( (*(_DWORD *)(a1 + 136) & 0x200000) != 0 && v5 > 3 )
    TxfHardErrorFcn((__int64)v21, a1, -1072103347, 0x282737u);
  KeReleaseMutex(*(PRKMUTEX *)(a1 + 216), 0);
  HIDWORD(v21[1]) &= ~0x10000u;
  NtfsCleanupIrpContext((__int64)v21, 0);
}
