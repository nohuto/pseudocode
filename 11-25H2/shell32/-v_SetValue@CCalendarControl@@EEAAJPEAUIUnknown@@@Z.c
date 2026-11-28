/*
 * XREFs of ?v_SetValue@CCalendarControl@@EEAAJPEAUIUnknown@@@Z @ 0x1804232A0
 * Callers:
 *     <none>
 * Callees:
 *     ?IUnknown_GetPropVariant@@YAJPEAUIUnknown@@PEAUtagPROPVARIANT@@@Z @ 0x18006A2BC (-IUnknown_GetPropVariant@@YAJPEAUIUnknown@@PEAUtagPROPVARIANT@@@Z.c)
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x1800803D8 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     _ConvertTimeHelper @ 0x18018ED88 (_ConvertTimeHelper.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?_SetDates@CCalendarControl@@AEAAXPEAUHWND__@@@Z @ 0x1804225DC (-_SetDates@CCalendarControl@@AEAAXPEAUHWND__@@@Z.c)
 *     ?_SetFilterValue@CCalendarControl@@AEAAJPEAUIFilterCondition@@@Z @ 0x180422654 (-_SetFilterValue@CCalendarControl@@AEAAJPEAUIFilterCondition@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CCalendarControl::v_SetValue(CCalendarControl *this, struct IUnknown *a2, __int64 a3)
{
  struct IUnknownVtbl *lpVtbl; // rax
  int PropVariant; // ebx
  __int64 v7; // rcx
  __int64 v8; // r8
  ULONG ElementCount; // eax
  __int128 v10; // xmm0
  struct IFilterCondition *v12; // [rsp+30h] [rbp-29h] BYREF
  ULONG pcElem; // [rsp+38h] [rbp-21h] BYREF
  PROPVARIANT propvar; // [rsp+40h] [rbp-19h] BYREF
  FILETIME prgft[2]; // [rsp+58h] [rbp-1h] BYREF
  __int128 v16; // [rsp+68h] [rbp+Fh] BYREF
  __int128 v17; // [rsp+78h] [rbp+1Fh] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x80000) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      (__int64)this,
      &Properties_CalendarControl_SetValue_Start,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)prgft);
  lpVtbl = a2->lpVtbl;
  v12 = 0LL;
  if ( ((int (__fastcall *)(struct IUnknown *, GUID *, struct IFilterCondition **))lpVtbl->QueryInterface)(
         a2,
         &GUID_fca2857d_1760_4ad3_8c63_c9b602fcbaea,
         &v12) < 0
    || (PropVariant = CCalendarControl::_SetFilterValue(this, v12),
        (*(void (__fastcall **)(struct IFilterCondition *))(*(_QWORD *)v12 + 16LL))(v12),
        PropVariant < 0) )
  {
    memset(&propvar, 0, sizeof(propvar));
    PropVariant = IUnknown_GetPropVariant(a2, &propvar);
    if ( PropVariant < 0 )
      goto LABEL_21;
    if ( propvar.vt )
    {
      ElementCount = PropVariantGetElementCount(&propvar);
      if ( ElementCount == 1 )
      {
        *(_OWORD *)&prgft[0].dwLowDateTime = 0LL;
        PropVariant = PropVariantToSystemTime(&propvar, 1LL, prgft);
        if ( PropVariant < 0 )
          goto LABEL_17;
        v10 = *(_OWORD *)&prgft[0].dwLowDateTime;
        *((_OWORD *)this + 22) = *(_OWORD *)&prgft[0].dwLowDateTime;
        goto LABEL_15;
      }
      if ( ElementCount == 2 )
      {
        pcElem = 0;
        PropVariant = PropVariantToFileTimeVector(&propvar, prgft, 2u, &pcElem);
        if ( PropVariant >= 0 )
        {
          PropVariant = ConvertTimeHelper(prgft, 0x101u, (FILETIME *)&v16, 0x202u);
          if ( PropVariant >= 0 )
          {
            PropVariant = ConvertTimeHelper(&prgft[1], 0x101u, (FILETIME *)&v17, 0x202u);
            if ( PropVariant >= 0 )
            {
              v10 = v16;
              *((_OWORD *)this + 22) = v17;
LABEL_15:
              *((_DWORD *)this + 82) = 1;
              *((_OWORD *)this + 21) = v10;
              *((_DWORD *)this + 83) = 1;
            }
          }
        }
      }
      else
      {
        PropVariant = -2147024809;
      }
LABEL_17:
      PropVariantClear(&propvar);
      if ( PropVariant < 0 )
        goto LABEL_21;
      goto LABEL_20;
    }
    *((_QWORD *)this + 41) = 0LL;
    PropVariant = 1;
  }
LABEL_20:
  CCalendarControl::_SetDates(this, *((HWND *)this + 15));
LABEL_21:
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x80000) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      v7,
      &Properties_CalendarControl_SetValue_Stop,
      v8,
      1u,
      (PEVENT_DATA_DESCRIPTOR)prgft);
  return (unsigned int)PropVariant;
}
