/*
 * XREFs of ?GetMonitorContainerId@MagnifierDisplayTech@DataModel@SystemSettings@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV45@@Z
 * Callers:
 *     ?ResolveMonitorIdentity@MagnifierDisplayTech@DataModel@SystemSettings@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBG@Z
 * Callees:
 *     ??$_Construct_n@PEBGPEBG@?$vector@GV?$allocator@G@std@@@std@@AEAAX_K$$QEAPEBG1@Z
 *     ??$_Emplace_reallocate@G@?$vector@GV?$allocator@G@std@@@std@@AEAAPEAGQEAG$$QEAG@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ
 *     ?_Tidy@?$vector@GV?$allocator@G@std@@@std@@AEAAXXZ
 *     __security_check_cookie
 *     memset_0
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::MagnifierDisplayTech::GetMonitorContainerId(__int64 a1, __int64 a2)
{
  __int64 v3; // r8
  __int64 v4; // rdx
  int v5; // eax
  OLECHAR *v6; // rdx
  __int16 v8[2]; // [rsp+30h] [rbp-59h] BYREF
  DEVNODE pdnDevInst; // [rsp+34h] [rbp-55h] BYREF
  DEVPROPTYPE PropertyType; // [rsp+38h] [rbp-51h] BYREF
  ULONG PropertyBufferSize; // [rsp+3Ch] [rbp-4Dh] BYREF
  DEVINSTID_W pDeviceID[2]; // [rsp+40h] [rbp-49h] BYREF
  WCHAR *v13; // [rsp+50h] [rbp-39h]
  __int64 v14; // [rsp+58h] [rbp-31h] BYREF
  __int64 v15; // [rsp+68h] [rbp-21h] BYREF
  BYTE PropertyBuffer[16]; // [rsp+70h] [rbp-19h] BYREF
  OLECHAR sz[40]; // [rsp+80h] [rbp-9h] BYREF

  v14 = a1;
  if ( *(_QWORD *)(a2 + 16) )
  {
    std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(a2);
    *(_OWORD *)pDeviceID = 0LL;
    v13 = 0LL;
    v14 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(v3);
    v15 = v4;
    std::vector<unsigned short>::_Construct_n<unsigned short const *,unsigned short const *>(
      (void **)pDeviceID,
      (v4 - v14) >> 1,
      (void **)&v14,
      &v15);
    v8[0] = 0;
    if ( pDeviceID[1] == v13 )
    {
      std::vector<unsigned short>::_Emplace_reallocate<unsigned short>(
        (const void **)pDeviceID,
        (_BYTE *)pDeviceID[1],
        v8);
    }
    else
    {
      *pDeviceID[1]++ = 0;
    }
    pdnDevInst = 0;
    if ( CM_Locate_DevNodeW(&pdnDevInst, pDeviceID[0], 0)
      || (*(_OWORD *)PropertyBuffer = 0LL,
          PropertyType = 0,
          PropertyBufferSize = 16,
          CM_Get_DevNode_PropertyW(
            pdnDevInst,
            &DEVPKEY_Device_ContainerId,
            &PropertyType,
            PropertyBuffer,
            &PropertyBufferSize,
            0))
      || PropertyType != 13
      || (memset_0(sz, 0, sizeof(sz)), v5 = StringFromGUID2((const GUID *const)PropertyBuffer, sz, 40), v6 = sz, !v5) )
    {
      v6 = (OLECHAR *)&LocaleName;
    }
    std::wstring::wstring(a1, (__int64)v6);
    std::vector<unsigned short>::_Tidy((__int64)pDeviceID);
  }
  else
  {
    std::wstring::wstring(a1, (__int64)&LocaleName);
  }
  return a1;
}
