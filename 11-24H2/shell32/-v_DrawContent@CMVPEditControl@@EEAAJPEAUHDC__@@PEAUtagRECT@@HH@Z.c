/*
 * XREFs of ?v_DrawContent@CMVPEditControl@@EEAAJPEAUHDC__@@PEAUtagRECT@@HH@Z @ 0x180125670
 * Callers:
 *     ?GetSize@CPropertyControlBase@@UEAAJW4PROPCTL_RECT_TYPE@@PEAUHDC__@@PEBUtagSIZE@@PEAU4@@Z @ 0x180125190 (-GetSize@CPropertyControlBase@@UEAAJW4PROPCTL_RECT_TYPE@@PEAUHDC__@@PEBUtagSIZE@@PEAU4@@Z.c)
 *     ?_BaseDrawContent@CPropertyControlBase@@AEAAJPEAUHDC__@@PEAUtagRECT@@HH@Z @ 0x1801253B0 (-_BaseDrawContent@CPropertyControlBase@@AEAAJPEAUHDC__@@PEAUtagRECT@@HH@Z.c)
 * Callees:
 *     ?IUnknown_GetPropVariant@@YAJPEAUIUnknown@@PEAUtagPROPVARIANT@@@Z @ 0x18003B75C (-IUnknown_GetPropVariant@@YAJPEAUIUnknown@@PEAUtagPROPVARIANT@@@Z.c)
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x1800F01B4 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CMVPEditControl::v_DrawContent(
        CMVPEditControl *this,
        HDC a2,
        struct tagRECT *a3,
        unsigned int a4,
        unsigned int a5)
{
  struct IUnknown *v9; // rcx
  HRESULT PropVariant; // ebx
  __int64 v11; // r8
  __int64 v12; // rcx
  PWSTR v13; // rcx
  UINT format; // r15d
  COLORREF TextColor; // eax
  PWSTR ppszOut; // [rsp+30h] [rbp-40h] BYREF
  PROPVARIANT propvar; // [rsp+38h] [rbp-38h] BYREF
  tagRECT rc; // [rsp+50h] [rbp-20h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x80000) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      (__int64)this,
      &Properties_MVPControl_WindowlessDraw_Start,
      (__int64)a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)&rc);
  v9 = (struct IUnknown *)*((_QWORD *)this + 47);
  ppszOut = 0LL;
  memset(&propvar, 0, sizeof(propvar));
  PropVariant = IUnknown_GetPropVariant(v9, &propvar);
  if ( PropVariant < 0 )
    goto LABEL_10;
  v12 = *((_QWORD *)this + 11);
  if ( !v12
    || (PropVariant = (*(__int64 (__fastcall **)(__int64, PROPVARIANT *, _QWORD, PWSTR *))(*(_QWORD *)v12 + 176LL))(
                        v12,
                        &propvar,
                        *((unsigned int *)this + 35),
                        &ppszOut),
        PropVariant < 0) )
  {
    PropVariant = PropVariantToStringAlloc(&propvar, &ppszOut);
  }
  PropVariantClear(&propvar);
  if ( PropVariant < 0 )
  {
LABEL_10:
    v13 = ppszOut;
  }
  else
  {
    v13 = ppszOut;
    if ( *ppszOut )
    {
LABEL_15:
      format = (*(__int64 (__fastcall **)(CMVPEditControl *, _QWORD, _QWORD, HDC))(*(_QWORD *)this + 112LL))(
                 this,
                 a4,
                 a5,
                 a2);
      rc = *a3;
      if ( ((a4 & 0x10) != 0 || (a4 & 2) != 0) && (a4 & 4) == 0 )
        InflateRect(&rc, -1, 0);
      if ( (*((_DWORD *)this + 36) & 0x100) != 0 )
      {
        TextColor = GetTextColor(a2);
        DUIDrawShadowText(a2, ppszOut, 0xFFFFFFFFLL, &rc, format, TextColor);
      }
      else
      {
        DrawTextW(a2, ppszOut, -1, &rc, format);
      }
      if ( a5 )
        *a3 = rc;
      CoTaskMemFree(ppszOut);
      goto LABEL_25;
    }
  }
  if ( (*((_BYTE *)this + 144) & 8) != 0 && *((_QWORD *)this + 11) )
  {
    CoTaskMemFree(v13);
    PropVariant = (*(__int64 (__fastcall **)(_QWORD, PWSTR *))(**((_QWORD **)this + 11) + 56LL))(
                    *((_QWORD *)this + 11),
                    &ppszOut);
  }
  if ( PropVariant >= 0 )
    goto LABEL_15;
LABEL_25:
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x80000) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      (__int64)v13,
      &Properties_MVPControl_WindowlessDraw_Stop,
      v11,
      1u,
      (PEVENT_DATA_DESCRIPTOR)&rc);
  return (unsigned int)PropVariant;
}
