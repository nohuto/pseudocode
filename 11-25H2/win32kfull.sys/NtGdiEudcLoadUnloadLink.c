/*
 * XREFs of NtGdiEudcLoadUnloadLink
 * Callers:
 *     <none>
 * Callees:
 *     __report_rangecheckfailure
 *     __security_check_cookie
 *     Feature_2831827257__private_IsEnabledDeviceUsageNoInline
 *     GreEudcLoadLinkW
 *     GreEudcUnloadLinkW
 */

__int64 __fastcall NtGdiEudcLoadUnloadLink(
        wchar_t *a1,
        unsigned int a2,
        __int64 a3,
        unsigned int a4,
        int a5,
        unsigned int a6,
        int a7)
{
  __int64 v7; // r15
  unsigned int v10; // ebx
  unsigned int v11; // r12d
  WCHAR *v12; // r14
  int IsEnabledDeviceUsageNoInline; // eax
  __int64 v14; // rdx
  __int64 v15; // rdx
  unsigned int v16; // r9d
  unsigned int LinkW; // eax
  _WORD v20[40]; // [rsp+50h] [rbp-98h] BYREF

  v7 = a4;
  v10 = 0;
  if ( a2 <= 0x20 && a3 && a4 - 1 <= 0x122 )
  {
    v11 = 2 * a4 + 2;
    v12 = (WCHAR *)AllocFreeTmpBuffer(v11);
    if ( v12 )
    {
      if ( a1 )
      {
        IsEnabledDeviceUsageNoInline = Feature_2831827257__private_IsEnabledDeviceUsageNoInline();
        v14 = 66LL;
        if ( !IsEnabledDeviceUsageNoInline )
        {
          v14 = 33LL;
        }
        GreProbeAndReadFromUntrustedVa((__int64)v20, v14, (__int64)a1, 2LL * a2, 2LL);
        if ( 2 * (unsigned __int64)a2 >= 0x42 )
        {
          _report_rangecheckfailure();
        }
        v20[a2] = 0;
        a1 = v20;
      }
      GreProbeAndReadFromUntrustedVa((__int64)v12, v11, a3, 2 * v7, 2LL);
      v12[v7] = 0;
      if ( a7 )
      {
        LinkW = GreEudcLoadLinkW(a1, v15, v12, v16, a5, a6);
      }
      else
      {
        LinkW = GreEudcUnloadLinkW(a1, v15, (char *)v12);
      }
      v10 = LinkW;
      FreeTmpBuffer((__int64)v12);
    }
    return v10;
  }
  else
  {
    EngSetLastError(0x57u);
    return 0LL;
  }
}
