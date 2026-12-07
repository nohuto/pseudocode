/*
 * XREFs of ?GetDigitizerState@TabTipAdapterPolicy@KeyboardHosting@@AEAA?AUDigitizerState@2@XZ
 * Callers:
 *     ?LogPrimaryViewShowRequestInfo@TabTipAdapterPolicy@KeyboardHosting@@UEAAJPEAUHSTRING__@@0@Z
 * Callees:
 *     ??0?$vector@UtagPOINTER_DEVICE_INFO@@V?$allocator@UtagPOINTER_DEVICE_INFO@@@std@@@std@@QEAA@_KAEBV?$allocator@UtagPOINTER_DEVICE_INFO@@@1@@Z
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?_Tidy@?$vector@UtagPOINTER_DEVICE_INFO@@V?$allocator@UtagPOINTER_DEVICE_INFO@@@std@@@std@@AEAAXXZ
 */

char *__fastcall KeyboardHosting::TabTipAdapterPolicy::GetDigitizerState(__int64 a1, char *a2)
{
  char v3; // di
  char v4; // si
  __int64 v5; // r8
  const char *v6; // r9
  const char *v7; // r9
  UINT32 v8; // r8d
  UINT32 v9; // edx
  POINTER_DEVICE_INFO *v10; // r10
  char *v11; // rcx
  __int64 v12; // r9
  POINTER_DEVICE_INFO *v13; // rax
  __int128 v14; // xmm1
  __int128 v15; // xmm0
  __int128 v16; // xmm1
  __int128 v17; // xmm0
  __int128 v18; // xmm1
  __int128 v19; // xmm0
  __int128 v20; // xmm1
  __int128 v21; // xmm1
  __int128 v22; // xmm0
  __int64 v23; // rax
  char *result; // rax
  POINTER_DEVICE_INFO *pointerDevices[4]; // [rsp+20h] [rbp-468h] BYREF
  char v26; // [rsp+40h] [rbp-448h] BYREF
  int v27; // [rsp+50h] [rbp-438h]
  wil::details::in1diag3 *retaddr; // [rsp+488h] [rbp+0h]
  UINT32 deviceCount; // [rsp+490h] [rbp+8h] BYREF
  int v30; // [rsp+494h] [rbp+Ch]

  v30 = HIDWORD(a1);
  deviceCount = 0;
  v3 = 0;
  v4 = 0;
  if ( GetPointerDevices(&deviceCount, 0LL) && deviceCount )
  {
    std::vector<tagPOINTER_DEVICE_INFO>::vector<tagPOINTER_DEVICE_INFO>(pointerDevices, deviceCount, v5);
    if ( GetPointerDevices(&deviceCount, pointerDevices[0]) )
    {
      v8 = deviceCount;
      v9 = 0;
      if ( deviceCount )
      {
        v10 = pointerDevices[0];
        do
        {
          if ( v3 && v4 )
          {
            break;
          }
          v11 = &v26;
          v12 = 8LL;
          v13 = &v10[v9];
          do
          {
            v14 = *(_OWORD *)&v13->pointerDeviceType;
            *(_OWORD *)v11 = *(_OWORD *)&v13->displayOrientation;
            v15 = *(_OWORD *)&v13->startingCursorId;
            *((_OWORD *)v11 + 1) = v14;
            v16 = *(_OWORD *)&v13->productString[5];
            *((_OWORD *)v11 + 2) = v15;
            v17 = *(_OWORD *)&v13->productString[13];
            *((_OWORD *)v11 + 3) = v16;
            v18 = *(_OWORD *)&v13->productString[21];
            *((_OWORD *)v11 + 4) = v17;
            v19 = *(_OWORD *)&v13->productString[29];
            *((_OWORD *)v11 + 5) = v18;
            v20 = *(_OWORD *)&v13->productString[37];
            v13 = (POINTER_DEVICE_INFO *)((char *)v13 + 128);
            *((_OWORD *)v11 + 6) = v19;
            v11 += 128;
            *((_OWORD *)v11 - 1) = v20;
            --v12;
          }
          while ( v12 );
          v21 = *(_OWORD *)&v13->pointerDeviceType;
          *(_OWORD *)v11 = *(_OWORD *)&v13->displayOrientation;
          v22 = *(_OWORD *)&v13->startingCursorId;
          v23 = *(_QWORD *)&v13->productString[5];
          *((_OWORD *)v11 + 1) = v21;
          *((_OWORD *)v11 + 2) = v22;
          *((_QWORD *)v11 + 6) = v23;
          if ( (unsigned int)(v27 - 1) <= 1 )
          {
            v3 = 1;
          }
          else if ( v27 == 3 )
          {
            v4 = 1;
          }
          ++v9;
        }
        while ( v9 < v8 );
      }
    }
    else
    {
      wil::details::in1diag3::_Log_GetLastError(
        retaddr,
        (void *)0x73D,
        (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\tabtipadapterpolicy.cpp",
        v7);
    }
    std::vector<tagPOINTER_DEVICE_INFO>::_Tidy((__int64)pointerDevices);
  }
  else
  {
    wil::details::in1diag3::_Log_GetLastError(
      retaddr,
      (void *)0x742,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\tabtipadapterpolicy.cpp",
      v6);
  }
  a2[1] = v4;
  result = a2;
  *a2 = v3;
  return result;
}
