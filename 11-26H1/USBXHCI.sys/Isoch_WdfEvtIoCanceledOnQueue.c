/*
 * XREFs of Isoch_WdfEvtIoCanceledOnQueue
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     memset
 *     TR_QueueDpcForTransferCompletion
 */

__int64 __fastcall Isoch_WdfEvtIoCanceledOnQueue(__int64 a1, __int64 a2)
{
  __int64 v3; // rdi
  _QWORD *v4; // rbx
  __int16 v5; // ax
  _DWORD *v6; // rdx
  __int64 v7; // r8
  __int64 v8; // rcx
  _QWORD *v9; // rax
  __int128 v11; // [rsp+20h] [rbp-38h] BYREF
  __int128 v12; // [rsp+30h] [rbp-28h]
  __int64 v13; // [rsp+40h] [rbp-18h]

  v13 = 0LL;
  v11 = 0LL;
  v12 = 0LL;
  v3 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01033 + 1616))(
         WdfDriverGlobals,
         a1,
         off_140070270);
  v4 = (_QWORD *)(*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01033 + 1616))(
                   WdfDriverGlobals,
                   a2,
                   off_14006FF00);
  v11 = 0LL;
  v13 = 0LL;
  v12 = 0LL;
  if ( WdfClientVersionHigherThanFramework )
  {
    if ( (unsigned int)WdfStructureCount <= 0x33 )
    {
      v5 = -1;
    }
    else
    {
      v5 = *(_WORD *)(WdfStructures + 408);
    }
  }
  else
  {
    v5 = 40;
  }
  LOWORD(v11) = v5;
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int128 *))(WdfFunctions_01033 + 2128))(
    WdfDriverGlobals,
    a2,
    &v11);
  v6 = (_DWORD *)*((_QWORD *)&v11 + 1);
  v7 = 0LL;
  *(_DWORD *)(*((_QWORD *)&v11 + 1) + 4LL) = -1073676288;
  v6[9] = 0;
  for ( v6[34] = 0; (unsigned int)v7 < v6[33]; v6[v8 + 37] = -1 )
  {
    v8 = 3 * v7;
    v7 = (unsigned int)(v7 + 1);
  }
  memset(v4, 0, 0x300uLL);
  v4[1] = v4;
  *v4 = v4;
  *((_DWORD *)v4 + 16) = 3;
  v4[3] = a2;
  *((_DWORD *)v4 + 17) = -1073741536;
  *(_BYTE *)(v3 + 104) = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v3 + 96));
  v9 = *(_QWORD **)(v3 + 432);
  if ( *v9 != v3 + 424 )
  {
    __fastfail(3u);
  }
  *v4 = v3 + 424;
  v4[1] = v9;
  *v9 = v4;
  *(_QWORD *)(v3 + 432) = v4;
  KeReleaseSpinLock((PKSPIN_LOCK)(v3 + 96), *(_BYTE *)(v3 + 104));
  return TR_QueueDpcForTransferCompletion((_QWORD *)v3);
}
