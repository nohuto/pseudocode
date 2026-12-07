/*
 * XREFs of HDXDrvEscape
 * Callers:
 *     DrvEscapeRemoteDrivers
 * Callees:
 *     ??$GreReleaseSemaphoreCommon@$00P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??$GreReleaseSemaphoreCommon@$01P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??$GreReleaseSemaphoreCommon@$02P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??$GreReleaseSemaphoreCommon@$07P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??0?$SEMOBJ@$00@@QEAA@AEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??0?$SEMOBJ@$01@@QEAA@AEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??0?$SEMOBJ@$02@@QEAA@AEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??0?$SEMOBJ@$03@@QEAA@AEAVPDEVOBJ@@@Z
 *     ??0?$SEMOBJ@$05@@QEAA@AEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??0?$SEMOBJ@$07@@QEAA@AEAVPDEVOBJ@@@Z
 *     ??0?$SEMOBJ@$09@@QEAA@AEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ?GreGetCurrentThreadCrossSessionCheck@@YAPEAU_GRETHREAD@@XZ
 *     ?GreReleaseSemaphoreSharedInternal@@YAXPEAUHSEMAPHORE__@@@Z
 *     ?vSync@PDEVOBJ@@QEAAXPEAU_SURFOBJ@@PEAU_RECTL@@K@Z
 *     _guard_dispatch_icall
 *     EtwTraceGreLockReleaseSemaphore
 */

__int64 __fastcall HDXDrvEscape(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned int v4; // r14d
  unsigned int v6; // r12d
  unsigned int v8; // esi
  _ERESOURCE **v9; // rbx
  __int64 v10; // r8
  __int64 (__fastcall *v11)(__int64, _QWORD, _QWORD, __int64, _DWORD, _QWORD); // rax
  _ERESOURCE *v12; // rbx
  struct _GRETHREAD *v13; // rax
  bool v14; // zf
  _ERESOURCE *v15; // rbx
  struct _GRETHREAD *v16; // rax
  _ERESOURCE *v17; // rbx
  struct _GRETHREAD *v18; // rax
  HSEMAPHORE v20; // [rsp+40h] [rbp-40h] BYREF
  __int64 v21; // [rsp+48h] [rbp-38h] BYREF
  HSEMAPHORE v22; // [rsp+50h] [rbp-30h] BYREF
  HSEMAPHORE v23; // [rsp+58h] [rbp-28h] BYREF
  __int64 v24; // [rsp+60h] [rbp-20h] BYREF
  __int64 v25; // [rsp+68h] [rbp-18h] BYREF
  __int64 v26; // [rsp+70h] [rbp-10h] BYREF
  __int64 v27; // [rsp+B0h] [rbp+30h] BYREF

  v27 = a1;
  v4 = a4;
  v6 = a2;
  if ( !a1 )
  {
    return 0LL;
  }
  v8 = 1;
  if ( (*(_DWORD *)(a1 + 40) & 1) == 0 )
  {
    return 0LL;
  }
  v9 = *(_ERESOURCE ***)(W32GetSessionState(a1, a2, a3, a4) + 88);
  SEMOBJ<1>::SEMOBJ<1>(&v26, v9);
  SEMOBJ<2>::SEMOBJ<2>(&v25, v9);
  SEMOBJ<3>::SEMOBJ<3>(&v24, v9);
  SEMOBJ<4>::SEMOBJ<4>((_ERESOURCE **)&v23, (__int64)&v27);
  SEMOBJ<6>::SEMOBJ<6>((_ERESOURCE **)&v22, v9);
  SEMOBJ<8>::SEMOBJ<8>(&v21, (__int64)&v27);
  SEMOBJ<10>::SEMOBJ<10>((_ERESOURCE **)&v20, v9);
  PDEVOBJ::vSync(
    (PDEVOBJ *)&v27,
    (struct _SURFOBJ *)((*(_QWORD *)(a1 + 2544) + 24LL) & ((unsigned __int128)-(__int128)*(unsigned __int64 *)(a1 + 2544) >> 64)),
    0LL,
    0);
  v11 = *(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, __int64, _DWORD, _QWORD))(a1 + 2872);
  if ( v11 )
  {
    v8 = v11(*(_QWORD *)(a1 + 2544) + 24LL, v6, v4, a3, 0, 0LL);
  }
  v12 = (_ERESOURCE *)v20;
  if ( v20 )
  {
    EtwTraceGreLockReleaseSemaphore((__int64)L"HT", (__int64)v20, v10);
    v13 = GreGetCurrentThreadCrossSessionCheck();
    if ( v13 )
    {
      v14 = (*((_BYTE *)v13 + 18))-- == 1;
      if ( v14 )
      {
        *(_QWORD *)v13 &= ~0x400uLL;
      }
    }
    GreReleaseSemaphoreSharedInternal(v12);
  }
  if ( v21 )
  {
    GreReleaseSemaphoreCommon<8,void (*)(HSEMAPHORE__ *)>(
      (__int64 (__fastcall *)(__int64))GreReleaseSemaphoreSharedInternal,
      v21,
      v10);
  }
  v15 = (_ERESOURCE *)v22;
  if ( v22 )
  {
    EtwTraceGreLockReleaseSemaphore((__int64)L"Sprite", (__int64)v22, v10);
    v16 = GreGetCurrentThreadCrossSessionCheck();
    if ( v16 )
    {
      v14 = (*((_BYTE *)v16 + 14))-- == 1;
      if ( v14 )
      {
        *(_QWORD *)v16 &= ~0x40uLL;
      }
    }
    GreReleaseSemaphoreSharedInternal(v15);
  }
  v17 = (_ERESOURCE *)v23;
  if ( v23 )
  {
    EtwTraceGreLockReleaseSemaphore((__int64)L"Pointer", (__int64)v23, v10);
    v18 = GreGetCurrentThreadCrossSessionCheck();
    if ( v18 )
    {
      v14 = (*((_BYTE *)v18 + 12))-- == 1;
      if ( v14 )
      {
        *(_QWORD *)v18 &= ~0x10uLL;
      }
    }
    GreReleaseSemaphoreSharedInternal(v17);
  }
  if ( v24 )
  {
    GreReleaseSemaphoreCommon<3,void (*)(HSEMAPHORE__ *)>(
      (__int64 (__fastcall *)(__int64))GreReleaseSemaphoreSharedInternal,
      v24,
      v10);
  }
  if ( v25 )
  {
    GreReleaseSemaphoreCommon<2,void (*)(HSEMAPHORE__ *)>(
      (__int64 (__fastcall *)(__int64))GreReleaseSemaphoreSharedInternal,
      v25,
      v10);
  }
  if ( v26 )
  {
    GreReleaseSemaphoreCommon<1,void (*)(HSEMAPHORE__ *)>(
      (__int64 (__fastcall *)(__int64))GreReleaseSemaphoreSharedInternal,
      v26,
      v10);
  }
  return v8;
}
