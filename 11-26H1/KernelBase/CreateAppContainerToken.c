/*
 * XREFs of CreateAppContainerToken @ 0x1801210B0
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x1800260E0 (BaseSetLastNTError.c)
 *     BasepCreateLowBox @ 0x18009F5BC (BasepCreateLowBox.c)
 *     Feature_DecoupleAppContainerAndIntegrityLevel__private_IsEnabledDeviceUsageNoInline @ 0x18018A76C (Feature_DecoupleAppContainerAndIntegrityLevel__private_IsEnabledDeviceUsageNoInline.c)
 *     BasepCreateAppContainer @ 0x18018CDB0 (BasepCreateAppContainer.c)
 */

__int64 __fastcall CreateAppContainerToken(HANDLE TokenHandle, __int64 a2, HANDLE *a3)
{
  __int64 v6; // rdx
  unsigned int v7; // ebx
  __int64 v8; // xmm1_8
  __int128 v9; // xmm0
  int AppContainer; // eax
  _QWORD v12[2]; // [rsp+20h] [rbp-50h] BYREF
  __int128 v13; // [rsp+30h] [rbp-40h]
  _DWORD v14[2]; // [rsp+40h] [rbp-30h] BYREF
  HANDLE v15; // [rsp+48h] [rbp-28h]
  __int128 v16; // [rsp+50h] [rbp-20h]
  __int128 v17; // [rsp+60h] [rbp-10h]

  v7 = 1;
  if ( (unsigned int)Feature_DecoupleAppContainerAndIntegrityLevel__private_IsEnabledDeviceUsageNoInline(
                       TokenHandle,
                       a2,
                       a3) )
  {
    v8 = *(_QWORD *)(a2 + 16);
    v12[0] = 1LL;
    v17 = 0LL;
    LOBYTE(v6) = 1;
    v13 = 0LL;
    v14[0] = 48;
    v9 = *(_OWORD *)a2;
    v15 = TokenHandle;
    v14[1] = 1;
    v16 = v9;
    v12[1] = v14;
    *(_QWORD *)&v17 = v8;
    AppContainer = BasepCreateAppContainer(v12, v6, a3);
  }
  else
  {
    AppContainer = BasepCreateLowBox(TokenHandle, a2, a3);
  }
  if ( AppContainer < 0 )
  {
    BaseSetLastNTError(AppContainer);
    return 0;
  }
  return v7;
}
