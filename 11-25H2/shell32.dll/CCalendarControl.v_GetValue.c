/*
 * XREFs of ?v_GetValue@CCalendarControl@@EEAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_CreateDateTimeConditionRange@@YAJAEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@AEBUtagPROPVARIANT@@12HPEAPEAUICondition@@@Z
 *     ?_FormatDisplayText@CCalendarControl@@AEAAJAEBU_tagpropertykey@@PEBUtagPROPVARIANT@@1PEAPEAG@Z
 *     ?_GetPropertyValue@CCalendarControl@@AEAAJAEBU_GUID@@PEAPEAX@Z
 *     ?_GetPropVariant@CCalendarControl@@AEAAJPEAUtagPROPVARIANT@@@Z
 *     ?_GetPropVariantRange@CCalendarControl@@AEAAJPEAUtagPROPVARIANT@@0PEAH@Z
 *     ?CApplyDateChange_CreateInstance@@YAJAEBU_tagpropertykey@@U_FILETIME@@AEBU_GUID@@PEAPEAX@Z
 *     ?s_CreateInstance@CFilterCondition@@SAJPEBG0AEBU_tagpropertykey@@W4FC_FLAGS@@PEAUICondition@@AEBU_GUID@@PEAPEAX@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     CreateSimplePropertyChangeFromUnknown
 *     IsEqualGUID
 *     McGenEventWrite_EtwEventWriteTransfer
 */

__int64 __fastcall CCalendarControl::v_GetValue(CCalendarControl *this, const struct _GUID *a2, void **a3)
{
  int PropertyValue; // ebx
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // rcx
  __int64 v10; // rcx
  PROPVARIANT *p_propvar; // rcx
  __int64 v12; // rcx
  const struct _tagpropertykey *v13; // rdx
  enum tagCONDITION_OPERATION v14; // edx
  enum tagCONDITION_OPERATION v15; // r9d
  void *v17; // [rsp+40h] [rbp-39h] BYREF
  struct ICondition *v18; // [rsp+48h] [rbp-31h] BYREF
  PROPVARIANT propvar; // [rsp+50h] [rbp-29h] BYREF
  struct _tagpropertykey v20; // [rsp+68h] [rbp-11h] BYREF
  PROPVARIANT pvar; // [rsp+80h] [rbp+7h] BYREF
  _EVENT_DATA_DESCRIPTOR pftOut; // [rsp+98h] [rbp+1Fh] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x80000) != 0 )
  {
    McGenEventWrite_EtwEventWriteTransfer(
      (__int64)this,
      &Properties_CalendarControl_GetValue_Start,
      (__int64)a3,
      1u,
      &pftOut);
  }
  *a3 = 0LL;
  PropertyValue = -2147467262;
  if ( IsEqualGUID(a2, &IID_IPropertyValue) )
  {
    PropertyValue = CCalendarControl::_GetPropertyValue(this, a2, a3);
    goto LABEL_26;
  }
  if ( IsEqualGUID(a2, &GUID_f917bc8a_1bba_4478_a245_1bde03eb9431) )
  {
    memset(&propvar, 0, sizeof(propvar));
    PropertyValue = CCalendarControl::_GetPropVariant(this, &propvar);
    if ( PropertyValue < 0 )
    {
      goto LABEL_26;
    }
    if ( PropVariantGetElementCount(&propvar) != 1 )
    {
      goto LABEL_12;
    }
    pftOut.Ptr = 0LL;
    if ( PropVariantToFileTime(&propvar, 1, (FILETIME *)&pftOut) < 0 )
    {
      goto LABEL_12;
    }
    v9 = *((_QWORD *)this + 11);
    memset(&v20, 0, sizeof(v20));
    if ( v9 )
    {
      (*(void (__fastcall **)(__int64, struct _tagpropertykey *))(*(_QWORD *)v9 + 24LL))(v9, &v20);
    }
    PropertyValue = CApplyDateChange_CreateInstance(&v20, (struct _FILETIME)pftOut.Ptr, (IID *)a2, a3);
    if ( PropertyValue < 0 )
    {
LABEL_12:
      v17 = 0LL;
      PropertyValue = CCalendarControl::_GetPropertyValue(this, &GUID_7af7f355_1066_4e17_b1f2_19fe2f099cd2, &v17);
      if ( PropertyValue >= 0 )
      {
        PropertyValue = CreateSimplePropertyChangeFromUnknown(v10, (struct IUnknown *)v17, a2, a3);
        (*(void (__fastcall **)(void *))(*(_QWORD *)v17 + 16LL))(v17);
      }
    }
    p_propvar = &propvar;
    goto LABEL_25;
  }
  if ( IsEqualGUID(a2, &IID_IFilterCondition) && *((_DWORD *)this + 34) > 1u )
  {
    if ( *((_QWORD *)this + 11) )
    {
      LODWORD(v17) = 0;
      memset(&propvar, 0, sizeof(propvar));
      memset(&pvar, 0, sizeof(pvar));
      PropertyValue = CCalendarControl::_GetPropVariantRange(this, &propvar, &pvar, (int *)&v17);
      if ( PropertyValue >= 0 )
      {
        v12 = *((_QWORD *)this + 11);
        memset(&v20, 0, sizeof(v20));
        PropertyValue = (*(__int64 (__fastcall **)(__int64, struct _tagpropertykey *))(*(_QWORD *)v12 + 24LL))(
                          v12,
                          &v20);
        if ( PropertyValue >= 0 )
        {
          pftOut.Ptr = 0LL;
          PropertyValue = CCalendarControl::_FormatDisplayText(this, v13, &propvar, &pvar, (unsigned __int16 **)&pftOut);
          if ( PropertyValue >= 0 )
          {
            v18 = 0LL;
            PropertyValue = _CreateDateTimeConditionRange(&v20, v14, &propvar, v15, &pvar, (int)v17, &v18);
            if ( PropertyValue >= 0 )
            {
              PropertyValue = CFilterCondition::s_CreateInstance(
                                (const unsigned __int16 *)pftOut.Ptr,
                                0LL,
                                (__int64)&v20,
                                4,
                                v18,
                                (IID *)a2,
                                a3);
              ((void (__fastcall *)(struct ICondition *))v18->lpVtbl->Release)(v18);
            }
            CoTaskMemFree((LPVOID)pftOut.Ptr);
          }
        }
        PropVariantClear(&propvar);
        p_propvar = &pvar;
LABEL_25:
        PropVariantClear(p_propvar);
      }
    }
  }
LABEL_26:
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x80000) != 0 )
  {
    McGenEventWrite_EtwEventWriteTransfer(v7, &Properties_CalendarControl_GetValue_Stop, v8, 1u, &pftOut);
  }
  return (unsigned int)PropertyValue;
}
