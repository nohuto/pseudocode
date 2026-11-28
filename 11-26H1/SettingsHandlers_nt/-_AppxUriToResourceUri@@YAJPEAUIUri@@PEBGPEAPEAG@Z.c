/*
 * XREFs of ?_AppxUriToResourceUri@@YAJPEAUIUri@@PEBGPEAPEAG@Z @ 0x18024C8A8
 * Callers:
 *     ?_ValidateAndConvertMsAppxUri@@YAJPEBG0PEAPEAG@Z @ 0x18024CEFC (-_ValidateAndConvertMsAppxUri@@YAJPEBG0PEAPEAG@Z.c)
 * Callees:
 *     CoTaskMemFree_0 @ 0x18000DDF4 (CoTaskMemFree_0.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18001B05C (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ??$_AllocArray@GVCTCoAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z @ 0x18004B1C8 (--$_AllocArray@GVCTCoAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z.c)
 *     WPP_SF_d @ 0x18022AE8C (WPP_SF_d.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18028D010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall _AppxUriToResourceUri(struct IUri *a1, const unsigned __int16 *a2, unsigned __int16 **a3)
{
  IUri_vtbl *v4; // rax
  int v6; // ebx
  __int64 v7; // rcx
  __int64 v8; // rdi
  size_t v9; // rdx
  void *v10; // rdi
  _QWORD *v11; // rcx
  USHORT v12; // dx
  __int64 v14; // [rsp+30h] [rbp-10h] BYREF
  __int64 v15; // [rsp+38h] [rbp-8h] BYREF
  unsigned int v16; // [rsp+60h] [rbp+20h] BYREF
  __int64 v17; // [rsp+70h] [rbp+30h] BYREF
  LPVOID pv; // [rsp+78h] [rbp+38h] BYREF

  *a3 = 0LL;
  v4 = a1->__vftable;
  v14 = 0LL;
  v6 = ((__int64 (__fastcall *)(struct IUri *, GUID *, __int64 *))v4->QueryInterface)(
         a1,
         &GUID_e982ce48_0b96_440c_bc37_0c869b27a29e,
         &v14);
  if ( v6 >= 0 )
  {
    v17 = 0LL;
    v6 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, __int64 *))(*(_QWORD *)v14 + 32LL))(v14, 0LL, 0LL, &v17);
    if ( v6 < 0 )
    {
LABEL_27:
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
      return (unsigned int)v6;
    }
    v6 = (*(__int64 (__fastcall **)(__int64, const wchar_t *))(*(_QWORD *)v17 + 176LL))(v17, L"ms-resource");
    if ( v6 >= 0 )
    {
      v6 = (*(__int64 (__fastcall **)(__int64, const unsigned __int16 *))(*(_QWORD *)v17 + 136LL))(v17, a2);
      if ( v6 < 0 )
      {
        v11 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (_UNKNOWN *)&WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) == 0 )
          goto LABEL_26;
        v12 = 17;
        goto LABEL_25;
      }
      v15 = 0LL;
      v16 = 0;
      v6 = (*(__int64 (__fastcall **)(__int64, unsigned int *, __int64 *))(*(_QWORD *)v17 + 88LL))(v17, &v16, &v15);
      if ( v6 >= 0 )
      {
        v8 = v16;
        pv = 0LL;
        v6 = _AllocArray<unsigned short,CTCoAllocPolicy>(v7, 1LL, v16 + 6LL, &pv);
        if ( v6 >= 0 )
        {
          v9 = v8 + 6;
          v10 = pv;
          v6 = StringCchPrintfW((unsigned __int16 *)pv, v9, (size_t *)L"%s%s", L"Files", v15);
          if ( v6 >= 0 )
          {
            v6 = (*(__int64 (__fastcall **)(__int64, void *))(*(_QWORD *)v17 + 152LL))(v17, v10);
            if ( v6 >= 0 )
            {
              pv = 0LL;
              v6 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, LPVOID *))(*(_QWORD *)v17 + 24LL))(
                     v17,
                     0LL,
                     0LL,
                     &pv);
              if ( v6 < 0 )
              {
                if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
                  && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
                {
                  WPP_SF_d(
                    *((_QWORD *)WPP_GLOBAL_Control + 2),
                    0xFu,
                    &WPP_91dc976c038631aac4d6c5632ffa1fa1_Traceguids,
                    v6);
                }
              }
              else
              {
                v6 = (*(__int64 (__fastcall **)(LPVOID, unsigned __int16 **))(*(_QWORD *)pv + 56LL))(pv, a3);
                if ( v6 < 0
                  && WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
                  && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
                {
                  WPP_SF_d(
                    *((_QWORD *)WPP_GLOBAL_Control + 2),
                    0xEu,
                    &WPP_91dc976c038631aac4d6c5632ffa1fa1_Traceguids,
                    v6);
                }
                (*(void (__fastcall **)(LPVOID))(*(_QWORD *)pv + 16LL))(pv);
              }
            }
          }
          CoTaskMemFree_0(v10);
        }
        goto LABEL_26;
      }
      v11 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
      {
        v12 = 16;
LABEL_25:
        WPP_SF_d(v11[2], v12, &WPP_91dc976c038631aac4d6c5632ffa1fa1_Traceguids, v6);
      }
    }
LABEL_26:
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
    goto LABEL_27;
  }
  return (unsigned int)v6;
}
