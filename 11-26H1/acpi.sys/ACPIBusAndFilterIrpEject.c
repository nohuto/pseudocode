/*
 * XREFs of ACPIBusAndFilterIrpEject
 * Callers:
 *     <none>
 * Callees:
 *     ACPIDebugGetIrpText
 *     ACPIGet
 *     ACPIInternalClearFlags
 *     ACPIInternalGetDeviceExtension
 *     WPP_RECORDER_SF_qqss
 *     WPP_RECORDER_SF_qsLqss
 */

__int64 __fastcall ACPIBusAndFilterIrpEject(ULONG_PTR a1, __int64 a2, __int64 a3, char a4)
{
  char v5; // r15
  unsigned __int8 v6; // r12
  __int64 DeviceExtension; // rax
  __int64 *v8; // rbx
  const char *v9; // rbp
  __int64 *v10; // rdi
  int v11; // esi
  const char *v12; // rdx
  const char *v13; // rcx
  __int64 v14; // r9
  __int64 v15; // rax
  const char *v16; // rdx
  const char *v17; // rcx
  char *IrpText; // rax
  const char *v19; // r8
  __int64 v21; // [rsp+B8h] [rbp+10h] BYREF

  v21 = 0LL;
  v5 = a2;
  v6 = *(_BYTE *)(*(_QWORD *)(a2 + 184) + 1LL);
  DeviceExtension = ACPIInternalGetDeviceExtension(a1);
  v8 = (__int64 *)DeviceExtension;
  v9 = byte_140073290;
  v10 = (__int64 *)(DeviceExtension + 8);
  if ( *(_QWORD *)(DeviceExtension + 760) )
  {
    if ( *(_DWORD *)(DeviceExtension + 368) <= 1u )
    {
      ACPIInternalClearFlags((void *)(DeviceExtension + 8), 2048LL);
      ACPIGet(v8, 810173791, 277872640, v14, 4, 0LL, 0LL, 0LL, 0LL);
      v11 = ACPIGet(v8, 1096045407, -1878783998, 0LL, 0, 0LL, 0LL, (__int64)&v21, 0LL);
      if ( v11 >= 0 && !a4 )
      {
        v15 = *v10;
        if ( (*v10 & 2) == 0 )
        {
          v16 = byte_140073290;
          if ( (v15 & 0x200000000000LL) != 0 )
          {
            v17 = (const char *)v8[76];
            if ( (v15 & 0x400000000000LL) != 0 )
            {
              v16 = (const char *)v8[77];
            }
          }
          else
          {
            v17 = byte_140073290;
          }
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            WPP_RECORDER_SF_qqss(
              WPP_GLOBAL_Control->AutoLogContext,
              2u,
              5u,
              0xBu,
              (GUID *)&WPP_fcfdf8e587be3a45444c0aabc3a31ffd_Traceguids,
              v5,
              (char)v8,
              v17,
              v16);
          }
          v11 = -1073741823;
        }
      }
    }
    else
    {
      v12 = byte_140073290;
      if ( (*v10 & 0x200000000000LL) != 0 )
      {
        v13 = *(const char **)(DeviceExtension + 608);
        if ( (*v10 & 0x400000000000LL) != 0 )
        {
          v12 = *(const char **)(DeviceExtension + 616);
        }
      }
      else
      {
        v13 = byte_140073290;
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_qqss(
          WPP_GLOBAL_Control->AutoLogContext,
          2u,
          5u,
          0xAu,
          (GUID *)&WPP_fcfdf8e587be3a45444c0aabc3a31ffd_Traceguids,
          v5,
          DeviceExtension,
          v13,
          v12);
      }
      v11 = -1073741823;
    }
  }
  else
  {
    v11 = -1073741637;
  }
  if ( (*v10 & 0x200000000000LL) != 0 && (*v10 & 0x400000000000LL) != 0 )
  {
    v9 = (const char *)v8[77];
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    IrpText = ACPIDebugGetIrpText((__int64)&WPP_RECORDER_INITIALIZED, v6);
    WPP_RECORDER_SF_qsLqss(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      5u,
      0xCu,
      (LPGUID)&WPP_fcfdf8e587be3a45444c0aabc3a31ffd_Traceguids,
      v5,
      IrpText,
      v11,
      (char)v8,
      v19,
      v9);
  }
  return (unsigned int)v11;
}
