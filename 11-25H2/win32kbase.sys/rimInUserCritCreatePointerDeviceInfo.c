/*
 * XREFs of rimInUserCritCreatePointerDeviceInfo
 * Callers:
 *     rimDoRimDevChangeAsyncWorkItem
 * Callees:
 *     ?AddProcessor@CPTPProcessorFactory@@SAJPEAUtagHID_POINTER_DEVICE_INFO@@@Z
 *     HMValidateSharedHandleNoRip
 *     rimFindMonitorForDigitizerWithQDCData
 *     RIMFreeQDCActivePathsData
 *     RIMGetMonitorPhysicalSize
 *     RIMGetQDCActivePathsData
 *     RIMReadDigitizerToMonitorMappings
 *     RIMSetDeviceOutputConfig
 */

__int64 __fastcall rimInUserCritCreatePointerDeviceInfo(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rbx
  unsigned int v5; // esi
  __int64 v6; // rdx
  unsigned int *v7; // rbp
  __int64 v8; // r8
  __int64 v9; // rax
  __int64 v10; // r8
  int v11; // eax
  __int128 v13; // [rsp+20h] [rbp-28h] BYREF
  _BYTE v14[24]; // [rsp+30h] [rbp-18h] BYREF
  __int64 v15; // [rsp+50h] [rbp+8h] BYREF

  v15 = a1;
  v3 = *(_QWORD *)(a2 + 480);
  v13 = 0LL;
  v5 = 0;
  v7 = RIMGetQDCActivePathsData((unsigned int *)&v13, a2, a3);
  if ( (unsigned int)(*(_DWORD *)(v3 + 24) - 6) > 1 )
  {
    LODWORD(v15) = 0;
    *(_DWORD *)(a2 + 1360) = 1;
    RIMReadDigitizerToMonitorMappings((const UNICODE_STRING *)a2, a2 + 1360);
    rimFindMonitorForDigitizerWithQDCData(a2, (__int64)v7, &v15);
  }
  if ( *(_DWORD *)(v3 + 148) - *(_DWORD *)(v3 + 140) <= 1 || *(_DWORD *)(v3 + 152) - *(_DWORD *)(v3 + 144) <= 1 )
  {
    v9 = HMValidateSharedHandleNoRip(*(_QWORD *)(a2 + 1368), v6, v8);
    *(_OWORD *)(v3 + 140) = *(_OWORD *)RIMGetMonitorPhysicalSize((__int64)v14, v9, v10);
  }
  RIMSetDeviceOutputConfig((struct RIMDEV *)a2, (struct tagHID_POINTER_DEVICE_INFO *)v3, 0LL, (__int64)v7);
  if ( *(_DWORD *)(v3 + 24) == 7 )
  {
    v11 = CPTPProcessorFactory::AddProcessor((struct tagHID_POINTER_DEVICE_INFO *)v3);
    if ( v11 < 0 )
    {
      v11 = -1073741668;
    }
    v5 = v11;
  }
  RIMFreeQDCActivePathsData((__int64)v7);
  return v5;
}
