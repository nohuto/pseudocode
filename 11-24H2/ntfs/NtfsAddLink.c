/*
 * XREFs of NtfsAddLink @ 0x14013FED0
 * Callers:
 *     TxfDoAddRemoveNameWork @ 0x1401672F8 (TxfDoAddRemoveNameWork.c)
 *     TxfDeleteFile @ 0x14019C988 (TxfDeleteFile.c)
 *     NtfsSetLinkInfo @ 0x1401CFD80 (NtfsSetLinkInfo.c)
 *     NtfsRenameToPrivateDir @ 0x1401D2328 (NtfsRenameToPrivateDir.c)
 *     NtfsSetRenameInfo @ 0x140219410 (NtfsSetRenameInfo.c)
 *     NtfsInitializeFileInDirectory @ 0x140225EB0 (NtfsInitializeFileInDirectory.c)
 *     NtfsCreateNewFile @ 0x140249E70 (NtfsCreateNewFile.c)
 *     NtfsInitializeExtendDirectory @ 0x140278A98 (NtfsInitializeExtendDirectory.c)
 *     NtfsUpgradeSecurity @ 0x14027D604 (NtfsUpgradeSecurity.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x140017BE0 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x14005AB40 (__security_check_cookie.c)
 *     TxfClearTxfDataAttribute @ 0x14010C098 (TxfClearTxfDataAttribute.c)
 *     NtfsAddNameToParent @ 0x140140260 (NtfsAddNameToParent.c)
 *     NtfsAddDosOnlyName @ 0x140143190 (NtfsAddDosOnlyName.c)
 *     NtfsAddStructToRollbackList @ 0x14015C4E0 (NtfsAddStructToRollbackList.c)
 *     TxfDeleteTxfRmcb @ 0x140184B04 (TxfDeleteTxfRmcb.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x14019D720 (TxfUpdateTxfDataAttributeMembers.c)
 *     TxfAddTxfDataAttribute @ 0x1401AAA6C (TxfAddTxfDataAttribute.c)
 */

__int64 __fastcall NtfsAddLink(
        __int64 a1,
        unsigned __int8 a2,
        char a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        char *a7,
        _BYTE *a8,
        __int64 a9,
        __int64 a10,
        __int64 a11,
        __int64 a12)
{
  __int64 v13; // r10
  __int64 v15; // rbp
  __int64 v16; // r9
  __int64 v17; // rcx
  __int64 v18; // rax
  __int64 v19; // rdx
  __int64 v20; // rax
  __int64 v21; // rax
  char *v22; // r12
  __int128 v23; // xmm0
  __int64 result; // rax
  __int64 v25; // rdx
  _DWORD *v26; // rax
  __int64 v27; // rax
  __int64 v28; // rax
  int v29; // r11d
  int v30; // eax
  __int64 v31; // rax
  __int64 v32; // rdx
  __int64 v33; // rcx
  __int64 v34; // rax
  __int64 v35; // rcx
  __int64 v36; // rax
  char v37; // [rsp+70h] [rbp-98h]
  char v38; // [rsp+71h] [rbp-97h]
  char v40; // [rsp+73h] [rbp-95h] BYREF
  _DWORD v41[2]; // [rsp+78h] [rbp-90h] BYREF
  char *v42; // [rsp+80h] [rbp-88h]
  __int64 v43; // [rsp+88h] [rbp-80h]
  __int64 v44; // [rsp+90h] [rbp-78h]
  __int64 v45; // [rsp+98h] [rbp-70h]
  __int64 v46; // [rsp+A0h] [rbp-68h]
  __int64 v47; // [rsp+A8h] [rbp-60h]
  char v48; // [rsp+B0h] [rbp-58h] BYREF

  v13 = a12;
  v15 = a11;
  v16 = a2;
  v17 = *(_QWORD *)(a5 + 320);
  v47 = a10;
  v18 = *(_QWORD *)(a4 + 184);
  v19 = a9;
  v38 = a3;
  v46 = a9;
  v44 = a12;
  v40 = 1;
  v41[1] = 0;
  v37 = 0;
  v43 = 0LL;
  if ( v17 != *(_QWORD *)(v18 + 320) )
  {
    v27 = *(_QWORD *)(a1 + 104);
    if ( v27 )
      v28 = *(_QWORD *)(v27 + 184);
    else
      v28 = 0LL;
    if ( *(_QWORD *)(a1 + 392)
      || !v28
      || *(_BYTE *)(a1 + 28) != 6
      || (v29 = *(_DWORD *)(v28 + 16), v29 != 10) && v29 != 65
      || *(_WORD *)(a5 + 190) > 1u )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0190038, 0x331EFu);
      NtfsRaiseStatusInternal(a1, -1072103368, 0, 0, 209391LL);
    }
    v30 = *(_DWORD *)(a5 + 8);
    if ( v30 != 5 && *(_DWORD *)(v17 + 88) != v30 )
    {
      v37 = 1;
      v31 = NtfsAddStructToRollbackList(a1, 1827LL, a5, 1LL);
      a3 = v38;
      v19 = v46;
      v13 = v44;
      v16 = a2;
      v43 = v31;
    }
  }
  v20 = *(_QWORD *)(*(_QWORD *)(a4 + 184) + 328LL);
  if ( v20 && (*(_DWORD *)(v20 + 4) & 0x200000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0190001, 0x33200u);
    NtfsRaiseStatusInternal(a1, -1072103423, 0, 0, 209408LL);
  }
  *a8 = 0;
  v21 = *(_QWORD *)(a4 + 184);
  v22 = &v40;
  if ( a7 )
    v22 = a7;
  v41[0] = 1572864;
  *(_QWORD *)a6 = *(_QWORD *)(v21 + 8);
  v23 = *(_OWORD *)(a5 + 128);
  v42 = &v48;
  *(_OWORD *)(a6 + 8) = v23;
  *(_OWORD *)(a6 + 24) = *(_OWORD *)(a5 + 144);
  *(_OWORD *)(a6 + 40) = *(_OWORD *)(a5 + 160);
  *(_QWORD *)(a6 + 56) = *(_QWORD *)(a5 + 176);
  *(_BYTE *)(a6 + 65) = 0;
  LOBYTE(v16) = (*(int *)(*(_QWORD *)(a5 + 96) + 4LL) >= 0 || (*(_DWORD *)(a1 + 428) & 0x80008) != 0)
             && (_BYTE)v16
             && *(int *)(*(_QWORD *)(a4 + 184) + 176LL) >= 0;
  result = NtfsAddNameToParent(a1, a4, a5, v16, a3, v22, a6, v41, a8, v19, a11, v13);
  if ( v37 )
  {
    TxfClearTxfDataAttribute(a1, a5);
    v32 = *(_QWORD *)(*(_QWORD *)(a4 + 184) + 320LL);
    if ( v32 != *(_QWORD *)(*(_QWORD *)(v32 + 16) + 6248LL) )
      TxfAddTxfDataAttribute(a1, *(_DWORD *)(v32 + 88) == *(_DWORD *)(a5 + 8), 0, 0LL);
    v33 = v43;
    if ( (*(_DWORD *)(v43 + 4) & 0x100) == 0 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(a5 + 320) + 64LL));
      _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(a5 + 320) + 60LL));
      v34 = *(_QWORD *)(a5 + 320);
      *(_DWORD *)(v33 + 4) |= 0x100u;
      *(_QWORD *)(v33 + 80) = v34;
    }
    result = *(_QWORD *)(a4 + 184);
    v35 = *(_QWORD *)(result + 320);
    if ( *(_QWORD *)(a5 + 320) != v35 )
    {
      if ( v35 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(v35 + 64));
        _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(a4 + 184) + 320LL) + 36LL));
      }
      v36 = *(_QWORD *)(a5 + 320);
      if ( v36 )
      {
        _InterlockedDecrement((volatile signed __int32 *)(v36 + 36));
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)(*(_QWORD *)(a5 + 320) + 64LL), 0xFFFFFFFF) == 1 )
          TxfDeleteTxfRmcb(*(PVOID *)(a5 + 320));
      }
      result = *(_QWORD *)(a4 + 184);
      *(_QWORD *)(a5 + 320) = *(_QWORD *)(result + 320);
    }
  }
  if ( !*(_QWORD *)(a1 + 392) && (*(_DWORD *)(a1 + 428) & 0x80008) == 0 )
  {
    if ( (*(_DWORD *)(a5 + 4) & 0x100000) != 0 )
      result = TxfUpdateTxfDataAttributeMembers(a1, a5);
    v25 = *(_QWORD *)(a4 + 184);
    if ( (*(_DWORD *)(v25 + 4) & 0x200000) != 0 )
      result = TxfUpdateTxfDataAttributeMembers(a1, v25);
  }
  if ( *a8 == 1 )
  {
    v44 = (unsigned __int16)(2 * *(unsigned __int8 *)(a6 + 64));
    v45 = a6 + 66;
    v26 = v41;
    if ( !LOWORD(v41[0]) )
      v26 = 0LL;
    if ( !a11 )
      v15 = 0LL;
    return NtfsAddDosOnlyName(a1, *v22, v15, (__int64)v26, v47);
  }
  return result;
}
