/*
 * XREFs of ?ProcessSetCallbackId@CNotificationResource@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_NOTIFICATIONRESOURCE_SETCALLBACKID@@@Z
 * Callers:
 *     ?ProcessMessage@CGlobalComposition@@EEAAJW4MILCMD@@PEBXIPEAVCChannelContext@@PEAVCResourceTable@@@Z
 * Callees:
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CNotificationResource::ProcessSetCallbackId(
        CNotificationResource *this,
        struct CResourceTable *a2,
        const struct tagMILCMD_NOTIFICATIONRESOURCE_SETCALLBACKID *a3)
{
  __int64 v3; // rax
  __int64 v5; // rbx
  volatile signed __int32 *v7; // rbx
  __int64 v8; // rax
  unsigned int v9; // ebp
  __int64 v10; // rax
  int v11; // esi
  int v12; // esi
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v3 = *((unsigned int *)a2 + 12);
  v5 = *((_QWORD *)this + 3);
  if ( (unsigned int)v3 >= 0x10000
    || (unsigned int)v3 >= *(_DWORD *)(v5 + 896)
    || (v7 = *(volatile signed __int32 **)(*(_QWORD *)(v5 + 872) + 8 * v3)) == 0LL )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x80070057, 0x6A3u, 0LL);
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x80070057, 0x53u, 0LL);
    return 2147942487LL;
  }
  if ( _InterlockedAdd(v7 + 2, 1u) <= 0 )
  {
    wil::details::in1diag3::Log_Hr(
      retaddr,
      24LL,
      (__int64)"onecoreuap\\windows\\dwm\\common\\shared\\refcountbase.cpp",
      (const char *)0x8007029CLL);
  }
  v8 = *((_QWORD *)this + 7);
  v9 = 0;
  if ( v8 && *(_DWORD *)(v8 + 116) )
  {
    if ( v7 != (volatile signed __int32 *)v8 )
    {
      v9 = -2003303421;
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x88980403, 0x5Bu, 0LL);
      goto LABEL_12;
    }
    if ( *((_DWORD *)this + 18) )
    {
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(*((_QWORD *)this + 3) + 6424LL) + 88LL))(*(_QWORD *)(*((_QWORD *)this + 3) + 6424LL));
    }
  }
  *((_DWORD *)this + 18) = *((_DWORD *)a3 + 2);
  v10 = *(_QWORD *)this;
  *((_QWORD *)this + 7) = v7;
  (*(void (__fastcall **)(CNotificationResource *))(v10 + 192))(this);
LABEL_12:
  v11 = _InterlockedDecrement(v7 + 2);
  if ( v11 < -1 )
  {
    wil::details::in1diag3::Log_Hr(
      retaddr,
      38LL,
      (__int64)"onecoreuap\\windows\\dwm\\common\\shared\\refcountbase.cpp",
      (const char *)0x8007029CLL);
  }
  if ( !v11 )
  {
    if ( _InterlockedAdd(v7 + 2, 1u) <= 0 )
    {
      wil::details::in1diag3::Log_Hr(
        retaddr,
        24LL,
        (__int64)"onecoreuap\\windows\\dwm\\common\\shared\\refcountbase.cpp",
        (const char *)0x8007029CLL);
    }
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 24LL))(v7);
    v12 = _InterlockedDecrement(v7 + 2);
    if ( v12 < -1 )
    {
      wil::details::in1diag3::Log_Hr(
        retaddr,
        38LL,
        (__int64)"onecoreuap\\windows\\dwm\\common\\shared\\refcountbase.cpp",
        (const char *)0x8007029CLL);
    }
    if ( !v12 )
    {
      if ( _InterlockedDecrement(v7 + 2) < -1 )
      {
        wil::details::in1diag3::Log_Hr(
          retaddr,
          38LL,
          (__int64)"onecoreuap\\windows\\dwm\\common\\shared\\refcountbase.cpp",
          (const char *)0x8007029CLL);
      }
      (*(void (__fastcall **)(volatile signed __int32 *, __int64))(*(_QWORD *)v7 + 16LL))(v7, 1LL);
    }
  }
  return v9;
}
