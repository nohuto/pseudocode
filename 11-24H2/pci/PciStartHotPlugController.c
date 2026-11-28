/*
 * XREFs of PciStartHotPlugController @ 0x14002B424
 * Callers:
 *     ExpressBridgeStart @ 0x14005B548 (ExpressBridgeStart.c)
 * Callees:
 *     _tlgCreate1Sz_char @ 0x140001008 (_tlgCreate1Sz_char.c)
 *     _tlgWriteTransfer_EtwWriteTransfer @ 0x1400029F8 (_tlgWriteTransfer_EtwWriteTransfer.c)
 *     _tlgKeywordOn @ 0x1400038D0 (_tlgKeywordOn.c)
 *     PciCreateHotPlugAction @ 0x140011678 (PciCreateHotPlugAction.c)
 *     PciAddCommandToAction @ 0x140011728 (PciAddCommandToAction.c)
 *     PciDebugDumpHotPlugAction @ 0x1400118D8 (PciDebugDumpHotPlugAction.c)
 *     PciProcessHotPlugQueues @ 0x140011ED0 (PciProcessHotPlugQueues.c)
 *     __security_check_cookie @ 0x140034430 (__security_check_cookie.c)
 */

__int64 __fastcall PciStartHotPlugController(__int64 a1)
{
  unsigned int v2; // r14d
  unsigned int i; // edi
  __int64 v4; // rsi
  const CHAR *v5; // r8
  const CHAR *v6; // r9
  const CHAR *v7; // rdx
  const CHAR *v8; // r9
  const CHAR *v9; // r8
  const CHAR *v10; // rdx
  const CHAR *v11; // r9
  const CHAR *v12; // r8
  const CHAR *v13; // rdx
  const CHAR *v14; // r9
  const CHAR *v15; // r8
  const CHAR *v16; // rdx
  const CHAR *v17; // r9
  const CHAR *v18; // r8
  const CHAR *v19; // rdx
  const CHAR *v20; // r9
  const CHAR *v21; // r8
  const CHAR *v22; // rdx
  const CHAR *v23; // r9
  const CHAR *v24; // r8
  const CHAR *v25; // rdx
  __int64 v26; // r8
  __int64 v27; // r9
  unsigned int v28; // eax
  int v29; // eax
  __int64 v30; // r8
  __int64 v31; // rcx
  _QWORD *v32; // rcx
  _QWORD *v33; // rax
  __int64 v35; // [rsp+30h] [rbp-79h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+38h] [rbp-71h] BYREF
  _EVENT_DATA_DESCRIPTOR v37[2]; // [rsp+50h] [rbp-59h] BYREF
  _BYTE v38[16]; // [rsp+70h] [rbp-39h] BYREF
  _BYTE v39[16]; // [rsp+80h] [rbp-29h] BYREF
  _BYTE v40[16]; // [rsp+90h] [rbp-19h] BYREF
  _BYTE v41[16]; // [rsp+A0h] [rbp-9h] BYREF
  _BYTE v42[16]; // [rsp+B0h] [rbp+7h] BYREF
  _BYTE v43[16]; // [rsp+C0h] [rbp+17h] BYREF
  _BYTE v44[16]; // [rsp+D0h] [rbp+27h] BYREF

  v35 = 0LL;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v2 = 0;
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 24), &LockHandle);
  for ( i = 0; i < *(_DWORD *)(a1 + 224); ++i )
  {
    v4 = a1 + 272LL * i + 232;
    if ( (unsigned int)dword_1400442C0 > 5 && tlgKeywordOn() )
    {
      v7 = v5;
      if ( !*(_BYTE *)(v4 + 5) )
        v7 = v6;
      tlgCreate1Sz_char((__int64)v38, v7);
      v10 = v9;
      if ( !*(_BYTE *)(v4 + 208) )
        v10 = v8;
      tlgCreate1Sz_char((__int64)v39, v10);
      v13 = v12;
      if ( !*(_BYTE *)(v4 + 209) )
        v13 = v11;
      tlgCreate1Sz_char((__int64)v40, v13);
      v16 = v15;
      if ( !*(_BYTE *)(v4 + 210) )
        v16 = v14;
      tlgCreate1Sz_char((__int64)v41, v16);
      v19 = v18;
      if ( !*(_BYTE *)(v4 + 211) )
        v19 = v17;
      tlgCreate1Sz_char((__int64)v42, v19);
      v22 = v21;
      if ( !*(_BYTE *)(v4 + 212) )
        v22 = v20;
      tlgCreate1Sz_char((__int64)v43, v22);
      v25 = v24;
      if ( !*(_BYTE *)(v4 + 213) )
        v25 = v23;
      tlgCreate1Sz_char((__int64)v44, v25);
      tlgWriteTransfer_EtwWriteTransfer((__int64)v37, (unsigned __int8 *)dword_14003DB6A, v26, v27, 9u, v37);
    }
    v28 = *(_DWORD *)(v4 + 8);
    if ( v28 <= 1 || v28 == 7 )
    {
      v29 = PciCreateHotPlugAction(a1, a1 + 272LL * i + 232, 2, 0LL, 0LL, &v35);
      if ( v29 >= 0 )
      {
        if ( *(_DWORD *)(v4 + 8) == 7 )
          v30 = 2LL;
        else
          v30 = 0LL;
        PciAddCommandToAction(v35, 2, v30);
        PciAddCommandToAction(v31, 3, 0LL);
        v33 = *(_QWORD **)(a1 + 16);
        if ( *v33 != a1 + 8 )
          __fastfail(3u);
        *v32 = a1 + 8;
        v32[1] = v33;
        *v33 = v32;
        *(_QWORD *)(a1 + 16) = v32;
        PciDebugDumpHotPlugAction((__int64)v32, "StartHotPlugController");
      }
      else
      {
        v2 = v29;
      }
    }
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  PciProcessHotPlugQueues(a1);
  return v2;
}
