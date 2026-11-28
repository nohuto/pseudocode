/*
 * XREFs of ?SetAlarmApp@CLockScreenApplicationManagerBase@@UEAAJPEBG@Z @ 0x18038CB00
 * Callers:
 *     <none>
 * Callees:
 *     ?FreeRegisteredAppsList@@YAXPEAPEAPEAGI@Z @ 0x1800D64DC (-FreeRegisteredAppsList@@YAXPEAPEAPEAGI@Z.c)
 *     WPP_SF_d @ 0x18016CAA8 (WPP_SF_d.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CLockScreenApplicationManagerBase::SetAlarmApp(
        CLockScreenApplicationManagerBase *this,
        const unsigned __int16 *a2)
{
  __int64 v2; // rax
  int v5; // ebx
  unsigned __int16 ***v7; // [rsp+20h] [rbp-38h]
  unsigned __int16 **v8; // [rsp+70h] [rbp+18h] BYREF

  v2 = *(_QWORD *)this;
  v8 = 0LL;
  v7 = &v8;
  v5 = (*(__int64 (__fastcall **)(CLockScreenApplicationManagerBase *, __int64, _QWORD))(v2 + 24))(this, 16LL, 0LL);
  if ( v5 < 0 )
  {
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x10u,
        (__int64)&WPP_c5699028781f3cbf94631b7606dd9bdc_Traceguids,
        v5);
  }
  else
  {
    FreeRegisteredAppsList((LPVOID **)&v8, 0);
    LODWORD(v7) = -1;
    return (unsigned int)(*(__int64 (__fastcall **)(CLockScreenApplicationManagerBase *, __int64, _QWORD, const unsigned __int16 *, unsigned __int16 ***, _QWORD))(*(_QWORD *)this + 32LL))(
                           this,
                           16LL,
                           0LL,
                           a2,
                           v7,
                           0LL);
  }
  return (unsigned int)v5;
}
