/*
 * XREFs of ?RegisterForSoftwareCursorChangeNotification@CWindowList@@QEAAJPEAUISoftwareCursorChangeListener@@@Z
 * Callers:
 *     ?OnMagnifierApiMessage@CMagnifierControl@@QEAAJW4DWMCMD@@PEBX_N@Z
 * Callees:
 *     ??1?$CGuard@VCDwmCS@@@@QEAA@XZ
 *     ?AddMultipleAndSet@?$DynArrayImpl@$0A@@@IEAAJIIPEBX@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     CWindowList::ForEachSoftwareCursorListener__lambda_bd62004ce87943b7476579f2d40f654c___
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CWindowList::RegisterForSoftwareCursorChangeNotification(
        CWindowList *this,
        struct ISoftwareCursorChangeListener *a2)
{
  unsigned int v3; // eax
  unsigned int v4; // r8d
  int v5; // edi
  DWORD v6; // r9d
  unsigned int v7; // eax
  _QWORD v9[2]; // [rsp+30h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+18h]
  struct ISoftwareCursorChangeListener *v11; // [rsp+68h] [rbp+28h] BYREF
  char v12; // [rsp+70h] [rbp+30h] BYREF
  _RTL_CRITICAL_SECTION *v13; // [rsp+78h] [rbp+38h] BYREF

  v11 = a2;
  v13 = &CDesktopManager::s_csDwmInstance;
  EnterCriticalSection(&CDesktopManager::s_csDwmInstance);
  v12 = 0;
  v9[0] = &v11;
  v9[1] = &v12;
  CWindowList::ForEachSoftwareCursorListener__lambda_bd62004ce87943b7476579f2d40f654c___((__int64)this, (__int64)v9);
  if ( !v12 )
  {
    v3 = *((_DWORD *)this + 172);
    v4 = v3 + 1;
    if ( v3 + 1 < v3 )
    {
      v5 = -2147024362;
      v6 = -2147024362;
      v7 = 179;
LABEL_10:
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v6, v7, 0LL);
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1747LL,
        (__int64)"clientcore\\windows\\dwm\\udwm\\windowlist.cpp",
        (const char *)(unsigned int)v5);
      goto LABEL_7;
    }
    if ( v4 > *((_DWORD *)this + 171) )
    {
      v5 = DynArrayImpl<0>::AddMultipleAndSet((__int64)this + 664, 8u, 1, &v11);
      v6 = v5;
      if ( v5 < 0 )
      {
        v7 = 190;
        goto LABEL_10;
      }
    }
    else
    {
      *(_QWORD *)(*((_QWORD *)this + 83) + 8LL * *((unsigned int *)this + 172)) = v11;
      *((_DWORD *)this + 172) = v4;
    }
  }
  v5 = 0;
LABEL_7:
  CGuard<CDwmCS>::~CGuard<CDwmCS>(&v13);
  return (unsigned int)v5;
}
