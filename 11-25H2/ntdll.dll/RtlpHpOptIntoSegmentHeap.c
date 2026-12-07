/*
 * XREFs of RtlpHpOptIntoSegmentHeap
 * Callers:
 *     RtlInitializeHeapManager
 * Callees:
 *     __security_check_cookie
 *     _wcsnicmp
 *     RtlGetSuiteMask
 *     RtlpHpFindImageNameInList
 *     RtlQueryActivationContextApplicationSettings
 *     RtlQueryPackageClaimsEx
 */

__int64 __fastcall RtlpHpOptIntoSegmentHeap(unsigned __int16 *a1, unsigned int *a2)
{
  struct _PEB *v5; // r14
  _BYTE *pShimData; // rax
  unsigned int v7; // edi
  int BufferLength; // [rsp+28h] [rbp-D8h]
  int v9; // [rsp+30h] [rbp-D0h]
  __int64 v10; // [rsp+50h] [rbp-B0h] BYREF
  _QWORD v11[24]; // [rsp+60h] [rbp-A0h] BYREF
  WCHAR String1[16]; // [rsp+120h] [rbp+20h] BYREF

  if ( NtCurrentTeb()->WowTebOffset <= 0 && (RtlpLowFragHeapGlobalFlags & 8) == 0 )
  {
    if ( (RtlpLowFragHeapGlobalFlags & 0x10) != 0 )
    {
      *a2 = ((unsigned int)RtlpLowFragHeapGlobalFlags >> 5) & 1;
      return 1LL;
    }
    if ( (qword_1801D32E8 & 3) == 1 )
    {
      *a2 = 1;
      return 1LL;
    }
    v5 = NtCurrentPeb();
    *a2 = 0;
    v10 = 0LL;
    v11[0] = L"svchost.exe";
    v11[1] = L"runtimebroker.exe";
    v11[2] = L"csrss.exe";
    v11[3] = L"smss.exe";
    v11[4] = L"services.exe";
    v11[5] = L"lsass.exe";
    v11[6] = L"wininit.exe";
    v11[7] = L"msmpeng.exe";
    v11[8] = L"nissrv.exe";
    v11[9] = L"dwm.exe";
    v11[10] = L"rdpinit.exe";
    v11[11] = L"searchindexer.exe";
    v11[12] = L"smartscreen.exe";
    v11[13] = L"sihost.exe";
    v11[14] = L"systemsettingsbroker.exe";
    v11[15] = L"settingsynchost.exe";
    v11[16] = L"securityhealthservice.exe";
    v11[17] = L"audiodg.exe";
    v11[18] = L"telemetryhost.exe";
    v11[19] = L"rdpshell.exe";
    v11[20] = L"winlogon.exe";
    v11[21] = L"containersettingsworker.exe";
    v11[22] = L"vmcomputeagent.exe";
    v11[23] = L"rdpclip.exe";
    pShimData = v5->pShimData;
    if ( pShimData && (pShimData[4530] & 4) != 0 )
    {
      if ( (pShimData[4522] & 0x40) != 0 )
      {
        *a2 = 1;
        return 1;
      }
    }
    else
    {
      if ( (RtlGetSuiteMask() & 0x10000) != 0 )
      {
        return 1;
      }
      if ( RtlQueryActivationContextApplicationSettings(
             0,
             0LL,
             L"http://schemas.microsoft.com/SMI/2020/WindowsSettings",
             L"heapType",
             String1,
             0xFuLL,
             0LL) >= 0
        && !wcsnicmp(String1, L"SegmentHeap", 0xFuLL) )
      {
        v7 = 1;
        *a2 = 1;
        return v7;
      }
      if ( (v5->BitField & 0x10) != 0 )
      {
        v7 = 1;
        if ( RtlQueryPackageClaimsEx((HANDLE)0xFFFFFFFFFFFFFFFCLL, 0LL, 0LL, 0LL, 0LL, BufferLength, v9, 0LL, &v10, 0LL) < 0
          || (v10 & 0x88000) == 0 )
        {
          return v7;
        }
      }
      else if ( v5->ProcessParameters->HeapPartitionName.Buffer
             || a1 && (unsigned int)RtlpHpFindImageNameInList(a1, (__int64)v11) )
      {
        return 1;
      }
    }
    return 0;
  }
  return 0LL;
}
