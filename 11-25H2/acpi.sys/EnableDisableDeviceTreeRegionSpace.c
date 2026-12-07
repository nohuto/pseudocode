/*
 * XREFs of EnableDisableDeviceTreeRegionSpace
 * Callers:
 *     EnableDisableDeviceTreeRegionSpace
 *     RegisterOperationRegionHandler
 *     UnRegisterOperationRegionHandler
 * Callees:
 *     ACPIExtListEnumNext
 *     ACPIExtListStartEnum
 *     ACPIExtListTestElement
 *     EnableDisableDeviceRegionSpace
 *     EnableDisableDeviceTreeRegionSpace
 *     WPP_RECORDER_SF_sdqD
 */

__int64 __fastcall EnableDisableDeviceTreeRegionSpace(__int64 a1, unsigned int a2, char a3)
{
  bool v3; // zf
  int v7; // edx
  __int64 v8; // r8
  const char *v9; // rcx
  char *i; // rax
  char *v11; // rdi
  __int64 v12; // r8
  int v14; // [rsp+20h] [rbp-78h]
  _QWORD v15[3]; // [rsp+50h] [rbp-48h] BYREF
  __int128 v16; // [rsp+68h] [rbp-30h]
  __int64 v17; // [rsp+78h] [rbp-20h]
  int v18; // [rsp+80h] [rbp-18h]
  int v19; // [rsp+84h] [rbp-14h]

  v19 = 0;
  v3 = *(_DWORD *)(a1 + 368) == 3;
  v16 = 0LL;
  if ( v3 )
  {
    if ( a2 < 0x1F )
    {
      v7 = 1 << a2;
    }
    else
    {
      v7 = 0x80000000;
    }
    if ( (v7 & *(_DWORD *)(a1 + 668)) != 0
      && (int)EnableDisableDeviceRegionSpace(a1, a2, a3) < 0
      && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v9 = "enable";
      if ( !a3 )
      {
        v9 = "disable";
      }
      WPP_RECORDER_SF_sdqD(WPP_GLOBAL_Control->AutoLogContext, (__int64)"disable", v8, 0xEu, v14, v9);
    }
    v15[1] = 0LL;
    v15[0] = a1 + 800;
    v17 = 816LL;
    v15[2] = &AcpiDeviceTreeLock;
    v18 = 1;
    for ( i = ACPIExtListStartEnum((__int64)v15); ; i = ACPIExtListEnumNext((__int64)v15) )
    {
      v11 = i;
      if ( !ACPIExtListTestElement((__int64)v15, 1) )
      {
        break;
      }
      LOBYTE(v12) = a3;
      EnableDisableDeviceTreeRegionSpace(v11, a2, v12);
    }
  }
  return 0LL;
}
