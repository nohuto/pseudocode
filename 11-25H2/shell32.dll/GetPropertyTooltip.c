/*
 * XREFs of GetPropertyTooltip
 * Callers:
 *     ?_AppendStaticTextPropertyField@CStatusBarModuleInner@@AEAAJPEAVDUIXmlParser@DirectUI@@PEAVElement@3@PEAUIPropertyStoreCache@@PEAUIPropertyDescription@@@Z
 *     ?Init@CPropertyButton@@QEAAJPEAUIPropertyStoreCache@@PEAUIPropertyDescription@@@Z
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     GetPropertyValue
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall GetPropertyTooltip(__int64 *a1, __int64 (__fastcall ***a2)(_QWORD, GUID *, __int64 *), __int16 **a3)
{
  int v5; // esi
  int PropertyValue; // ebx
  __int16 *v8; // rax
  __int16 v9; // cx
  _WORD *v10; // rcx
  int v11; // [rsp+30h] [rbp-40h] BYREF
  __int64 *v12; // [rsp+38h] [rbp-38h] BYREF
  __int64 v13; // [rsp+40h] [rbp-30h] BYREF
  PROPVARIANT pvar; // [rsp+48h] [rbp-28h] BYREF

  *a3 = 0LL;
  v13 = 0LL;
  v5 = (**a2)(a2, &GUID_507393f4_2a3d_4a60_b59e_d9c75716c2dd, &v13);
  if ( v5 >= 0 )
  {
    *a3 = 0LL;
    v11 = 0;
    v12 = 0LL;
    PropertyValue = (*(__int64 (__fastcall **)(__int64, const wchar_t *, GUID *, __int64 **))(*(_QWORD *)v13 + 192LL))(
                      v13,
                      L"System.RelatedProperty.Tooltip",
                      &GUID_6f79d558_3e96_4549_a1d1_7d75d2288814,
                      &v12);
    if ( PropertyValue >= 0 )
    {
      memset(&pvar, 0, sizeof(pvar));
      PropertyValue = GetPropertyValue(a1, v12, (__int64)&pvar);
      if ( PropertyValue >= 0 )
      {
        PropertyValue = (*(__int64 (__fastcall **)(__int64 *, PROPVARIANT *, _QWORD, __int16 **))(*v12 + 176))(
                          v12,
                          &pvar,
                          0LL,
                          a3);
        (*(void (__fastcall **)(__int64 *, __int64, int *))(*v12 + 64))(v12, 1LL, &v11);
      }
      PropVariantClear(&pvar);
    }
    if ( v12 )
    {
      (*(void (__fastcall **)(__int64 *))(*v12 + 16))(v12);
    }
    if ( PropertyValue >= 0 && (v11 & 1) != 0 )
    {
      v8 = *a3;
      v9 = **a3;
      if ( v9 )
      {
        do
        {
          if ( v9 == 59 )
          {
            v10 = v8 + 1;
            if ( v8[1] == 32 )
            {
              *v8++ = 32;
              *v10 = 10;
            }
            else
            {
              *v8 = 10;
            }
          }
          v9 = *++v8;
        }
        while ( *v8 );
      }
    }
  }
  if ( v13 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
  }
  return (unsigned int)v5;
}
