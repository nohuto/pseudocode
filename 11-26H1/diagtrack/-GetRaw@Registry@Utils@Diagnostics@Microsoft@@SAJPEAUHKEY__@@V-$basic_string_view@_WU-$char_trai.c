/*
 * XREFs of ?GetRaw@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1KAEAV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@7@AEAK@Z @ 0x1802B446C
 * Callers:
 *     ?GetAsString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1KAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@7@@Z @ 0x1802B3DB0 (-GetAsString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char.c)
 * Callees:
 *     ?TryExpandKeyName@Registry@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@@Z @ 0x180026F6C (-TryExpandKeyName@Registry@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W@.c)
 *     ??$?0V?$basic_zstring_view@_W@wil@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV?$basic_zstring_view@_W@wil@@AEBV?$allocator@_W@1@@Z @ 0x1800B9E34 (--$-0V-$basic_zstring_view@_W@wil@@$0A@@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??$_Resize_reallocate@U_Value_init_tag@std@@@?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@AEAAX_KAEBU_Value_init_tag@1@@Z @ 0x1801089B4 (--$_Resize_reallocate@U_Value_init_tag@std@@@-$vector@W4byte@gsl@@V-$allocator@W4byte@gsl@@@std@.c)
 *     ?_Tidy@?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@AEAAXXZ @ 0x180117558 (-_Tidy@-$vector@W4byte@gsl@@V-$allocator@W4byte@gsl@@@std@@@std@@AEAAXXZ.c)
 *     ??4?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180118684 (--4-$vector@W4byte@gsl@@V-$allocator@W4byte@gsl@@@std@@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801FF960 (memset_0.c)
 */

// Hidden C++ exception states: #wind=2 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::Utils::Registry::GetRaw(
        HKEY a1,
        _OWORD *a2,
        _QWORD *a3,
        __int64 a4,
        __int64 *a5,
        DWORD *a6)
{
  __int64 v7; // rax
  unsigned int v8; // esi
  char *v9; // r14
  PVOID pvData; // rdi
  char *v11; // rax
  size_t v12; // rbx
  __int64 v13; // rax
  const WCHAR *v14; // rdx
  int ValueW; // ebx
  unsigned int v16; // eax
  char *v18; // rdi
  char *v19; // rax
  size_t v20; // rbx
  DWORD pdwType; // [rsp+40h] [rbp-B8h] BYREF
  DWORD pcbData; // [rsp+44h] [rbp-B4h] BYREF
  PVOID v23[2]; // [rsp+48h] [rbp-B0h] BYREF
  __int64 v24; // [rsp+58h] [rbp-A0h]
  HKEY hkey; // [rsp+60h] [rbp-98h]
  LPCWSTR lpSubKey[5]; // [rsp+68h] [rbp-90h] BYREF
  _OWORD v27[2]; // [rsp+90h] [rbp-68h] BYREF

  hkey = a1;
  pdwType = 0;
  pcbData = 256;
  v27[0] = *a2;
  Microsoft::Diagnostics::Utils::Registry::TryExpandKeyName(lpSubKey, v27);
  *(_OWORD *)v23 = 0LL;
  v7 = 0LL;
  v24 = 0LL;
  v8 = 0;
  while ( 1 )
  {
    v9 = (char *)v23[1];
    pvData = v23[0];
    if ( (PVOID)pcbData >= (PVOID)((char *)v23[1] - (char *)v23[0]) )
    {
      if ( (PVOID)pcbData <= (PVOID)((char *)v23[1] - (char *)v23[0]) )
        goto LABEL_9;
      if ( pcbData > v7 - (unsigned __int64)v23[0] )
      {
        std::vector<enum gsl::byte>::_Resize_reallocate<std::_Value_init_tag>(v23, pcbData);
        pvData = v23[0];
        goto LABEL_9;
      }
      v12 = pcbData - (unsigned __int64)((char *)v23[1] - (char *)v23[0]);
      memset_0(v23[1], 0, v12);
      v11 = &v9[v12];
      pvData = v23[0];
    }
    else
    {
      v11 = (char *)v23[0] + pcbData;
    }
    v23[1] = v11;
LABEL_9:
    v13 = std::wstring::wstring((__int64)v27, a3);
    if ( *(_QWORD *)(v13 + 24) > 7uLL )
      v13 = *(_QWORD *)v13;
    v14 = (const WCHAR *)lpSubKey;
    if ( lpSubKey[3] > (LPCWSTR)7 )
      v14 = lpSubKey[0];
    ValueW = RegGetValueW(hkey, v14, (LPCWSTR)v13, 0xFFFFu, &pdwType, pvData, &pcbData);
    std::wstring::_Tidy_deallocate((__int64)v27);
    if ( ValueW != 234 )
      break;
    v16 = v8++;
    if ( v16 >= 3 )
      break;
    v7 = v24;
  }
  if ( !ValueW )
  {
    v18 = (char *)v23[1];
    if ( (PVOID)pcbData < (PVOID)((char *)v23[1] - (char *)v23[0]) )
    {
      v19 = (char *)v23[0] + pcbData;
LABEL_26:
      v23[1] = v19;
      goto LABEL_27;
    }
    if ( (PVOID)pcbData > (PVOID)((char *)v23[1] - (char *)v23[0]) )
    {
      if ( pcbData <= v24 - (unsigned __int64)v23[0] )
      {
        v20 = pcbData - (unsigned __int64)((char *)v23[1] - (char *)v23[0]);
        memset_0(v23[1], 0, v20);
        v19 = &v18[v20];
        goto LABEL_26;
      }
      std::vector<enum gsl::byte>::_Resize_reallocate<std::_Value_init_tag>(v23, pcbData);
    }
LABEL_27:
    *a6 = pdwType;
    std::vector<enum gsl::byte>::operator=(a5, (__int64 *)v23);
    std::vector<enum gsl::byte>::_Tidy((__int64 *)v23);
    std::wstring::_Tidy_deallocate((__int64)lpSubKey);
    return 0LL;
  }
  if ( ValueW > 0 )
    ValueW = (unsigned __int16)ValueW | 0x80070000;
  std::vector<enum gsl::byte>::_Tidy((__int64 *)v23);
  std::wstring::_Tidy_deallocate((__int64)lpSubKey);
  return (unsigned int)ValueW;
}
