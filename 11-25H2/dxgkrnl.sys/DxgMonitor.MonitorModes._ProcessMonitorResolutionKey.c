/*
 * XREFs of ?_ProcessMonitorResolutionKey@MonitorModes@DxgMonitor@@AEAAJPEAXPEAU_KEY_BASIC_INFORMATION@@@Z
 * Callers:
 *     ?RetrieveMonitorFrequencyRangeFromRegistry@MonitorModes@DxgMonitor@@QEAAJXZ
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAX$$A6AJPEAX@Z$1?ZwClose@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ??2@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 *     ?DxgkOpenRegistrySubkey@@YAJPEAPEAXKPEAXPEBU_UNICODE_STRING@@@Z
 *     ?DxgkRetrieveValueFromRegistry@@YAJPEAXPEAU_UNICODE_STRING@@AEAV?$unique_ptr@U_KEY_VALUE_PARTIAL_INFORMATION@@U?$byte_array_deleter@U_KEY_VALUE_PARTIAL_INFORMATION@@@DxgMonitor@@@wistd@@@Z
 *     ?IsValidFrequencyRange@@YAJAEBU_D3DKMDT_MONITOR_FREQUENCY_RANGE@@@Z
 *     ?reset@?$unique_ptr@U_KEY_VALUE_PARTIAL_INFORMATION@@U?$byte_array_deleter@U_KEY_VALUE_PARTIAL_INFORMATION@@@DxgMonitor@@@wistd@@QEAAXPEAU_KEY_VALUE_PARTIAL_INFORMATION@@@Z
 *     ?xwtol@@YAKPEBG@Z
 *     __security_check_cookie
 *     memmove
 *     memset
 *     ParseFreqRangeValue
 *     xwcschr
 */

__int64 __fastcall DxgMonitor::MonitorModes::_ProcessMonitorResolutionKey(
        DxgMonitor::MonitorModes *this,
        void *a2,
        struct _KEY_BASIC_INFORMATION *a3)
{
  unsigned int NameLength_low; // ebx
  WCHAR *Name; // rdi
  size_t v7; // r8
  _BYTE *v8; // r11
  unsigned int v9; // r10d
  _WORD *v10; // rax
  const unsigned __int16 *v11; // r11
  int v12; // eax
  unsigned int v13; // r10d
  __int64 v14; // rcx
  __int64 v15; // r9
  UINT v16; // r14d
  int v17; // r15d
  NTSTATUS v18; // eax
  unsigned int v19; // ebx
  unsigned __int16 i; // di
  int v21; // eax
  __int64 v22; // rdx
  __int64 v23; // rcx
  __int64 v24; // rbx
  __int64 v25; // rax
  void *v26; // rcx
  struct _D3DKMDT_MONITOR_FREQUENCY_RANGE *v27; // rax
  struct _D3DKMDT_MONITOR_FREQUENCY_RANGE *v28; // rbx
  int valid; // eax
  DxgMonitor::MonitorModes *v30; // rbx
  DxgMonitor::MonitorModes **v31; // rcx
  HANDLE Handle; // [rsp+30h] [rbp-D0h] BYREF
  void *v34; // [rsp+38h] [rbp-C8h] BYREF
  UINT v35; // [rsp+40h] [rbp-C0h] BYREF
  UINT v36; // [rsp+44h] [rbp-BCh] BYREF
  UINT v37; // [rsp+48h] [rbp-B8h] BYREF
  UINT v38; // [rsp+4Ch] [rbp-B4h] BYREF
  struct _UNICODE_STRING v39; // [rsp+50h] [rbp-B0h] BYREF
  UNICODE_STRING DestinationString; // [rsp+60h] [rbp-A0h] BYREF
  UINT v41; // [rsp+70h] [rbp-90h]
  int v42; // [rsp+74h] [rbp-8Ch]
  int v43; // [rsp+78h] [rbp-88h]
  int v44; // [rsp+7Ch] [rbp-84h]
  WCHAR SourceString[8]; // [rsp+80h] [rbp-80h] BYREF
  _BYTE v46[528]; // [rsp+90h] [rbp-70h] BYREF

  NameLength_low = LOWORD(a3->NameLength);
  Name = a3->Name;
  v39.Length = NameLength_low;
  v39.MaximumLength = NameLength_low;
  v39.Buffer = a3->Name;
  *(_DWORD *)(&v39.MaximumLength + 1) = 0;
  Handle = 0LL;
  memset(v46, 0, 0x208uLL);
  v7 = 518LL;
  if ( (unsigned __int16)NameLength_low <= 0x206u )
  {
    v7 = NameLength_low;
  }
  memmove(v46, Name, v7);
  v41 = 0;
  v42 = -1;
  v8 = v46;
  v44 = -1;
  v9 = 0;
  v43 = 0;
  do
  {
    if ( v9 >= 4 )
    {
      break;
    }
    v10 = (_WORD *)xwcschr((unsigned __int64)v8, 44);
    if ( v10 )
    {
      *v10 = 0;
    }
    v12 = xwtol(v11);
    v14 = v13;
    v8 = (_BYTE *)(v15 + 2);
    v9 = v13 + 1;
    *(&v41 + v14) = v12;
  }
  while ( v15 );
  v16 = v41;
  if ( !v41 || (v17 = v42, v42 == -1) )
  {
    WdLogSingleEntry0(2LL);
    WdLogGlobalForLineNumber = 1028;
    if ( Handle )
    {
      ZwClose(Handle);
    }
    return 3221225473LL;
  }
  else
  {
    if ( Handle )
    {
      ZwClose(Handle);
    }
    Handle = 0LL;
    v18 = DxgkOpenRegistrySubkey(&Handle, 0x20019u, a2, &v39);
    v19 = v18;
    if ( v18 >= 0 )
    {
      wcscpy(SourceString, L"ModeX");
      DestinationString = 0LL;
      RtlInitUnicodeString(&DestinationString, SourceString);
      for ( i = 1; i < 9u; ++i )
      {
        v34 = 0LL;
        SourceString[4] = i + 48;
        v21 = DxgkRetrieveValueFromRegistry(Handle, &DestinationString, &v34);
        v24 = v21;
        if ( v21 >= 0 )
        {
          v35 = 0;
          v36 = 0;
          v37 = 0;
          v38 = 0;
          if ( !ParseFreqRangeValue(v34, &v35, (int *)&v36, &v37, &v38) )
          {
            WdLogSingleEntry1(2LL, i);
            WdLogGlobalForLineNumber = 1084;
            wistd::unique_ptr<_KEY_VALUE_PARTIAL_INFORMATION,DxgMonitor::byte_array_deleter<_KEY_VALUE_PARTIAL_INFORMATION>>::reset(
              &v34,
              0LL);
            v19 = -1073741823;
            goto LABEL_30;
          }
          v27 = (struct _D3DKMDT_MONITOR_FREQUENCY_RANGE *)operator new(0x40uLL, 0x4D677844u, POOL_FLAG_PAGED);
          v28 = v27;
          if ( !v27 )
          {
            WdLogSingleEntry0(2LL);
            WdLogGlobalForLineNumber = 1098;
            wistd::unique_ptr<_KEY_VALUE_PARTIAL_INFORMATION,DxgMonitor::byte_array_deleter<_KEY_VALUE_PARTIAL_INFORMATION>>::reset(
              &v34,
              0LL);
            v19 = -1073741801;
            goto LABEL_30;
          }
          v27->RangeLimits.MinVSyncFreq.Numerator = v35;
          v27->RangeLimits.MaxVSyncFreq.Numerator = v36;
          v27->RangeLimits.MinHSyncFreq.Numerator = v37;
          v27->Origin = D3DKMDT_MCO_SPECIFICCAP_REGISTRYOVERRIDE;
          v27->ConstraintType = D3DKMDT_MFRC_ACTIVESIZE;
          v27->Constraint.ActiveSize.cx = v16;
          v27->Constraint.ActiveSize.cy = v17;
          v27->RangeLimits.MinVSyncFreq.Denominator = 1;
          v27->RangeLimits.MaxVSyncFreq.Denominator = 1;
          v27->RangeLimits.MinHSyncFreq.Denominator = 1;
          v27->RangeLimits.MaxHSyncFreq.Numerator = v38;
          v27->RangeLimits.MaxHSyncFreq.Denominator = 1;
          valid = IsValidFrequencyRange(v27);
          if ( valid < 0 )
          {
            WdLogSingleEntry1(3LL, valid);
            WdLogGlobalForLineNumber = 1131;
            DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v28);
          }
          else
          {
            v30 = (DxgMonitor::MonitorModes *)&v28[1];
            v31 = (DxgMonitor::MonitorModes **)*((_QWORD *)this + 23);
            if ( *v31 != (DxgMonitor::MonitorModes *)((char *)this + 176) )
            {
              __fastfail(3u);
            }
            *(_QWORD *)v30 = (char *)this + 176;
            *((_QWORD *)v30 + 1) = v31;
            *v31 = v30;
            *((_QWORD *)this + 23) = v30;
            ++*((_DWORD *)this + 42);
            ++*((_DWORD *)this + 43);
          }
          wistd::unique_ptr<_KEY_VALUE_PARTIAL_INFORMATION,DxgMonitor::byte_array_deleter<_KEY_VALUE_PARTIAL_INFORMATION>>::reset(
            &v34,
            0LL);
        }
        else
        {
          v25 = WdLogNewEntry5_WdTrace(v23, v22);
          *(_QWORD *)(v25 + 24) = i;
          v26 = v34;
          *(_QWORD *)(v25 + 32) = v24;
          WdLogGlobalForLineNumber = 1066;
          if ( v26 )
          {
            DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v26);
          }
        }
      }
      if ( Handle )
      {
        ZwClose(Handle);
      }
      return 0LL;
    }
    else
    {
      WdLogSingleEntry1(2LL, v18);
      WdLogGlobalForLineNumber = 1037;
LABEL_30:
      wil::details::unique_storage<wil::details::resource_policy<void *,long (void *),&long ZwClose(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,long (void *),&long ZwClose(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(&Handle);
      return v19;
    }
  }
}
