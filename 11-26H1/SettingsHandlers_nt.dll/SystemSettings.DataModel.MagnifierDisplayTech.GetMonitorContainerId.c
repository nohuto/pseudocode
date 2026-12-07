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
  __int64 v3; // rax
  __int64 v4; // rdx
  __int64 v5; // r8
  __int64 v6; // rdx
  int v7; // eax
  OLECHAR *v8; // rdx
  __int16 v10[2]; // [rsp+30h] [rbp-59h] BYREF
  DEVNODE pdnDevInst; // [rsp+34h] [rbp-55h] BYREF
  DEVPROPTYPE PropertyType; // [rsp+38h] [rbp-51h] BYREF
  ULONG PropertyBufferSize; // [rsp+3Ch] [rbp-4Dh] BYREF
  DEVINSTID_W pDeviceID[2]; // [rsp+40h] [rbp-49h] BYREF
  WCHAR *v15; // [rsp+50h] [rbp-39h]
  __int64 v16; // [rsp+58h] [rbp-31h] BYREF
  __int64 v17; // [rsp+68h] [rbp-21h] BYREF
  BYTE PropertyBuffer[16]; // [rsp+70h] [rbp-19h] BYREF
  OLECHAR sz[40]; // [rsp+80h] [rbp-9h] BYREF

  v16 = a1;
  if ( *(_QWORD *)(a2 + 16) )
  {
    v3 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(a2);
    *(_OWORD *)pDeviceID = 0LL;
    v15 = 0LL;
    v16 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(v5, v3 + 2 * v4);
    v17 = v6;
    std::vector<unsigned short>::_Construct_n<unsigned short const *,unsigned short const *>(
      (void **)pDeviceID,
      (v6 - v16) >> 1,
      (void **)&v16,
      &v17);
    v10[0] = 0;
    if ( pDeviceID[1] == v15 )
    {
      std::vector<unsigned short>::_Emplace_reallocate<unsigned short>(
        (const void **)pDeviceID,
        (_BYTE *)pDeviceID[1],
        v10);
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
      || (memset_0(sz, 0, sizeof(sz)), v7 = StringFromGUID2((const GUID *const)PropertyBuffer, sz, 40), v8 = sz, !v7) )
    {
      v8 = (OLECHAR *)&LocaleName;
    }
    std::wstring::wstring(a1, (__int64)v8);
    std::vector<unsigned short>::_Tidy((__int64)pDeviceID);
  }
  else
  {
    std::wstring::wstring(a1, (__int64)&LocaleName);
  }
  return a1;
}
