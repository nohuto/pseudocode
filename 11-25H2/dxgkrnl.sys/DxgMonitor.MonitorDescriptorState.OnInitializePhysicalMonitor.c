/*
 * XREFs of ?OnInitializePhysicalMonitor@MonitorDescriptorState@DxgMonitor@@QEAAJXZ
 * Callers:
 *     ?_InitializeMonitorWithDriver@DXGMONITOR@@QEAAJAEBVMONITOR_REF_ACCESSOR@@AEAVIMonitorDeferredEventSource@DxgMonitor@@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 * Callees:
 *     ??0DisplayIdMonitorDescriptor@DxgMonitor@@QEAA@$$QEAV?$unique_ptr@$$BY0A@EU?$default_delete@$$BY0A@E@wistd@@@wistd@@K@Z
 *     ??0MultiMonitorDescriptor@DxgMonitor@@QEAA@AEAUIMonitorDescriptor@1@0@Z
 *     ??2@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 *     ??4?$unique_ptr@UWmiMonitorDescriptor@DxgMonitor@@U?$default_delete@UWmiMonitorDescriptor@DxgMonitor@@@wistd@@@wistd@@QEAAAEAV01@$$QEAV01@@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?AddDescriptorsToCache@MonitorDescriptorState@DxgMonitor@@AEAAXXZ
 *     ?CreateFromDescriptors@EdidMonitorDescriptor@DxgMonitor@@SAJ$$QEAV?$unique_ptr@UWmiMonitorDescriptor@DxgMonitor@@U?$default_delete@UWmiMonitorDescriptor@DxgMonitor@@@wistd@@@wistd@@AEAV?$unique_ptr@UIMonitorDescriptor@DxgMonitor@@U?$default_delete@UIMonitorDescriptor@DxgMonitor@@@wistd@@@4@@Z
 *     ?CreateFromSingleEdidBlob@EdidMonitorDescriptor@DxgMonitor@@SAJAEAU_DXGK_MONITOR_DESCRIPTOR@@AEAV?$unique_ptr@UIMonitorDescriptor@DxgMonitor@@U?$default_delete@UIMonitorDescriptor@DxgMonitor@@@wistd@@@wistd@@@Z
 *     ?ExtractFromEdid@DisplayIdMonitorDescriptor@DxgMonitor@@SAJ$$QEAV?$unique_ptr@$$BY0A@EU?$default_delete@$$BY0A@E@wistd@@@wistd@@KAEAV?$unique_ptr@UIMonitorDescriptor@DxgMonitor@@U?$default_delete@UIMonitorDescriptor@DxgMonitor@@@wistd@@@4@@Z
 *     ?reset@?$unique_ptr@$$BY0A@EU?$default_delete@$$BY0A@E@wistd@@@wistd@@QEAAX$$T@Z
 *     ?reset@?$unique_ptr@UWmiMonitorDescriptor@DxgMonitor@@U?$default_delete@UWmiMonitorDescriptor@DxgMonitor@@@wistd@@@wistd@@QEAAXPEAUWmiMonitorDescriptor@DxgMonitor@@@Z
 *     ?reset@?$unique_ptr@VIMonitorDriverInterface@DxgMonitor@@U?$default_delete@VIMonitorDriverInterface@DxgMonitor@@@wistd@@@wistd@@QEAAXPEAVIMonitorDriverInterface@DxgMonitor@@@Z
 *     _guard_dispatch_icall
 *     Feature_SetMonitorDescriptorOverride__private_IsEnabledDeviceUsageNoInline
 *     memset
 */

__int64 __fastcall DxgMonitor::MonitorDescriptorState::OnInitializePhysicalMonitor(
        DxgMonitor::MonitorDescriptorState *this)
{
  int v2; // ebx
  unsigned int v3; // r14d
  unsigned int i; // r13d
  _DWORD *v5; // rax
  _DWORD *v6; // r15
  __int64 v7; // rcx
  __int64 v8; // rax
  int v9; // eax
  __int64 v10; // rdx
  __int64 v11; // rcx
  int v12; // eax
  __int64 v13; // rdx
  __int64 v14; // rcx
  void **v15; // rcx
  __int64 v16; // rcx
  __int64 v17; // rax
  int v18; // eax
  __int64 v19; // rdx
  __int64 v20; // rcx
  unsigned int v21; // r14d
  unsigned int j; // r13d
  _DWORD *v23; // rax
  _DWORD *v24; // r15
  __int64 v25; // rcx
  __int64 v26; // rax
  int v27; // eax
  __int64 v28; // rdx
  __int64 v29; // rcx
  int v30; // eax
  __int64 v31; // rdx
  __int64 v32; // rcx
  __int64 v33; // rcx
  int v34; // r14d
  __int64 v35; // rax
  int v36; // r15d
  PVOID v37; // rax
  PVOID v38; // rbx
  __int64 v39; // rax
  int v40; // eax
  __int64 (__fastcall ***v41)(_QWORD, __int64); // rax
  bool v42; // zf
  void **v43; // rcx
  PVOID v44; // rax
  PVOID v45; // rbx
  __int64 v46; // rax
  int v47; // eax
  __int64 (__fastcall ***v48)(_QWORD, __int64); // rax
  __int64 v49; // rcx
  int v50; // eax
  __int64 v51; // rcx
  DxgMonitor::MultiMonitorDescriptor *v52; // rax
  __int64 v53; // rax
  void *v55; // [rsp+30h] [rbp-48h] BYREF
  void *v56; // [rsp+38h] [rbp-40h] BYREF
  void *v57; // [rsp+40h] [rbp-38h] BYREF
  void *v58; // [rsp+48h] [rbp-30h] BYREF
  void *v59; // [rsp+50h] [rbp-28h] BYREF
  void *v60[2]; // [rsp+58h] [rbp-20h] BYREF
  size_t Size; // [rsp+C0h] [rbp+48h] BYREF
  unsigned int v62; // [rsp+C8h] [rbp+50h] BYREF
  void *v63; // [rsp+D8h] [rbp+60h] BYREF

  v2 = 0;
  if ( (*(unsigned __int8 (__fastcall **)(_QWORD))(**((_QWORD **)this + 14) + 64LL))(*((_QWORD *)this + 14)) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 167;
  }
  v63 = 0LL;
  if ( !(unsigned int)Feature_SetMonitorDescriptorOverride__private_IsEnabledDeviceUsageNoInline() )
  {
    v3 = 0;
    for ( i = 0; i <= 0x7F00; i += 128 )
    {
      v5 = operator new(0x98uLL, 0x4D677844u, POOL_FLAG_PAGED);
      v6 = v5;
      if ( !v5 )
      {
        v55 = 0LL;
        WdLogSingleEntry0(2LL);
        v15 = &v55;
        WdLogGlobalForLineNumber = 341;
        goto LABEL_44;
      }
      memset(v5 + 6, 0, 0x80uLL);
      *(_QWORD *)v6 = 0LL;
      *((_QWORD *)v6 + 1) = 0LL;
      *((_QWORD *)v6 + 2) = 128LL;
      v7 = *((_QWORD *)this + 14);
      v55 = v6;
      v8 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v7 + 24LL))(v7);
      v9 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, _DWORD *))(*(_QWORD *)v8 + 8LL))(v8, i, 128LL, v6 + 6);
      v2 = v9;
      if ( v9 == -1071841279 || v9 == -1071774719 )
      {
        if ( v3 )
        {
          WdLogSingleEntry0(1LL);
          WdLogGlobalForLineNumber = 365;
        }
        WdLogSingleEntry1(3LL, (__int64)this);
        WdLogGlobalForLineNumber = 367;
        goto LABEL_14;
      }
      if ( v9 == -1071841272 )
      {
        *(_QWORD *)(WdLogNewEntry5_WdTrace(v11, v10) + 24) = v3;
        WdLogGlobalForLineNumber = 379;
        goto LABEL_14;
      }
      if ( v9 < 0 )
      {
        WdLogSingleEntry1(2LL, v9);
        WdLogGlobalForLineNumber = 393;
LABEL_14:
        v2 = 0;
        wistd::unique_ptr<DxgMonitor::WmiMonitorDescriptor,wistd::default_delete<DxgMonitor::WmiMonitorDescriptor>>::reset(
          &v55,
          0LL);
        break;
      }
      v6[2] = 2;
      v6[3] = v3 != 0 ? 255 : 1;
      wistd::unique_ptr<DxgMonitor::WmiMonitorDescriptor,wistd::default_delete<DxgMonitor::WmiMonitorDescriptor>>::operator=(
        (void ***)v6,
        (void ***)&v63);
      wistd::unique_ptr<DxgMonitor::WmiMonitorDescriptor,wistd::default_delete<DxgMonitor::WmiMonitorDescriptor>>::operator=(
        (void ***)&v63,
        (void ***)&v55);
      ++v3;
      wistd::unique_ptr<DxgMonitor::WmiMonitorDescriptor,wistd::default_delete<DxgMonitor::WmiMonitorDescriptor>>::reset(
        &v55,
        0LL);
    }
    if ( v63 )
    {
      if ( !v3 )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 426;
      }
      v12 = DxgMonitor::EdidMonitorDescriptor::CreateFromDescriptors(
              (__int64 **)&v63,
              (__int64 (__fastcall ****)(_QWORD, __int64))this + 16);
      v2 = v12;
      if ( v12 != -1073741801 )
      {
        *(_QWORD *)(WdLogNewEntry5_WdTrace(v14, v13) + 24) = v12;
        v2 = 0;
        WdLogGlobalForLineNumber = 435;
        goto LABEL_52;
      }
    }
    goto LABEL_51;
  }
  v16 = *((_QWORD *)this + 14);
  *(_OWORD *)v60 = 0LL;
  LODWORD(v60[0]) = 1;
  v17 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v16 + 24LL))(v16);
  v2 = (*(__int64 (__fastcall **)(__int64, void **))(*(_QWORD *)v17 + 16LL))(v17, v60);
  if ( v2 != -1073741822 )
  {
    v18 = DxgMonitor::EdidMonitorDescriptor::CreateFromSingleEdidBlob(
            (__int64)v60,
            (__int64 (__fastcall ****)(_QWORD, __int64))this + 16);
    v2 = v18;
    if ( v18 )
    {
      *(_QWORD *)(WdLogNewEntry5_WdTrace(v20, v19) + 24) = v18;
      v2 = 0;
      WdLogGlobalForLineNumber = 197;
    }
    if ( !v60[1] )
    {
      goto LABEL_52;
    }
    DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v60[1]);
    v60[1] = 0LL;
    HIDWORD(v60[0]) = 0;
LABEL_51:
    if ( v2 < 0 )
    {
      goto LABEL_103;
    }
LABEL_52:
    v33 = *((_QWORD *)this + 14);
    v34 = v2;
    LODWORD(Size) = 0;
    v35 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v33 + 24LL))(v33);
    v36 = (*(__int64 (__fastcall **)(__int64, size_t *, _QWORD))(*(_QWORD *)v35 + 24LL))(v35, &Size, 0LL);
    if ( !(unsigned int)Feature_SetMonitorDescriptorOverride__private_IsEnabledDeviceUsageNoInline() )
    {
      if ( v36 != -1073741789 )
      {
        goto LABEL_85;
      }
      if ( (unsigned int)(Size - 1) > 0xFFFF )
      {
        WdLogSingleEntry1(3LL, (unsigned int)Size);
        WdLogGlobalForLineNumber = 554;
        goto LABEL_85;
      }
      v37 = operator new[]((unsigned int)Size, 0x4D677844u, POOL_FLAG_PAGED);
      v58 = v37;
      v38 = v37;
      if ( v37 )
      {
        memset(v37, 0, (unsigned int)Size);
        v39 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 14) + 24LL))(*((_QWORD *)this + 14));
        v40 = (*(__int64 (__fastcall **)(__int64, size_t *, PVOID))(*(_QWORD *)v39 + 24LL))(v39, &Size, v38);
        if ( v40 < 0 )
        {
          WdLogSingleEntry1(2LL, v40);
          WdLogGlobalForLineNumber = 542;
        }
        else
        {
          v41 = (__int64 (__fastcall ***)(_QWORD, __int64))operator new(0x48uLL, 0x4D677844u, POOL_FLAG_PAGED);
          if ( v41 )
          {
            v41 = (__int64 (__fastcall ***)(_QWORD, __int64))DxgMonitor::DisplayIdMonitorDescriptor::DisplayIdMonitorDescriptor(
                                                               (__int64)v41,
                                                               &v58,
                                                               Size);
          }
          wistd::unique_ptr<DxgMonitor::IMonitorDriverInterface,wistd::default_delete<DxgMonitor::IMonitorDriverInterface>>::reset(
            (__int64 (__fastcall ****)(_QWORD, __int64))this + 17,
            v41);
          if ( !*((_QWORD *)this + 17) )
          {
            WdLogSingleEntry0(2LL);
            WdLogGlobalForLineNumber = 528;
          }
          v42 = *((_QWORD *)this + 16) == 0LL;
          *((_BYTE *)this + 152) = 0;
          if ( v42 )
          {
            WdLogSingleEntry0(3LL);
            WdLogGlobalForLineNumber = 536;
          }
        }
        v2 = v34;
      }
      else
      {
        WdLogSingleEntry0(2LL);
        WdLogGlobalForLineNumber = 547;
        v2 = -1073741801;
      }
      v43 = &v58;
      goto LABEL_67;
    }
    if ( (_DWORD)Size )
    {
      if ( (unsigned int)Size <= 0x10000 )
      {
        v44 = operator new[]((unsigned int)Size, 0x4D677844u, POOL_FLAG_PAGED);
        v59 = v44;
        v45 = v44;
        if ( v44 )
        {
          memset(v44, 0, (unsigned int)Size);
          v46 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 14) + 24LL))(*((_QWORD *)this + 14));
          v47 = (*(__int64 (__fastcall **)(__int64, size_t *, PVOID))(*(_QWORD *)v46 + 24LL))(v46, &Size, v45);
          if ( v47 < 0 )
          {
            WdLogSingleEntry1(2LL, v47);
            WdLogGlobalForLineNumber = 487;
          }
          else
          {
            v48 = (__int64 (__fastcall ***)(_QWORD, __int64))operator new(0x48uLL, 0x4D677844u, POOL_FLAG_PAGED);
            if ( v48 )
            {
              v48 = (__int64 (__fastcall ***)(_QWORD, __int64))DxgMonitor::DisplayIdMonitorDescriptor::DisplayIdMonitorDescriptor(
                                                                 (__int64)v48,
                                                                 &v59,
                                                                 Size);
            }
            wistd::unique_ptr<DxgMonitor::IMonitorDriverInterface,wistd::default_delete<DxgMonitor::IMonitorDriverInterface>>::reset(
              (__int64 (__fastcall ****)(_QWORD, __int64))this + 17,
              v48);
            if ( !*((_QWORD *)this + 17) )
            {
              WdLogSingleEntry0(2LL);
              WdLogGlobalForLineNumber = 473;
            }
            v42 = *((_QWORD *)this + 16) == 0LL;
            *((_BYTE *)this + 152) = 0;
            if ( v42 )
            {
              WdLogSingleEntry0(3LL);
              WdLogGlobalForLineNumber = 481;
            }
          }
          v2 = v34;
        }
        else
        {
          WdLogSingleEntry0(6LL);
          WdLogGlobalForLineNumber = 492;
          v2 = -1073741801;
        }
        v43 = &v59;
LABEL_67:
        wistd::unique_ptr<unsigned char [0],wistd::default_delete<unsigned char [0]>>::reset(v43);
        goto LABEL_84;
      }
      WdLogSingleEntry1(3LL, (unsigned int)Size);
      WdLogGlobalForLineNumber = 499;
    }
LABEL_84:
    if ( v2 < 0 )
    {
      goto LABEL_103;
    }
LABEL_85:
    v49 = *((_QWORD *)this + 16);
    if ( !v49 || *((_QWORD *)this + 17) )
    {
LABEL_96:
      if ( *((_QWORD *)this + 16) )
      {
        v51 = *((_QWORD *)this + 17);
        if ( v51 )
        {
          if ( (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v51 + 48LL))(v51) == 2 )
          {
            v52 = (DxgMonitor::MultiMonitorDescriptor *)operator new(0x28uLL, 0x4D677844u, POOL_FLAG_PAGED);
            if ( v52 )
            {
              v52 = DxgMonitor::MultiMonitorDescriptor::MultiMonitorDescriptor(
                      v52,
                      *((struct DxgMonitor::IMonitorDescriptor **)this + 16),
                      *((struct DxgMonitor::IMonitorDescriptor **)this + 17));
            }
            wistd::unique_ptr<DxgMonitor::IMonitorDriverInterface,wistd::default_delete<DxgMonitor::IMonitorDriverInterface>>::reset(
              (__int64 (__fastcall ****)(_QWORD, __int64))this + 18,
              (__int64 (__fastcall ***)(_QWORD, __int64))v52);
            if ( !*((_QWORD *)this + 18) )
            {
              v2 = -1073741801;
            }
          }
        }
      }
      goto LABEL_103;
    }
    v62 = 0;
    (*(void (__fastcall **)(__int64, void **, unsigned int *))(*(_QWORD *)v49 + 232LL))(v49, &v57, &v62);
    if ( v57 )
    {
      v50 = DxgMonitor::DisplayIdMonitorDescriptor::ExtractFromEdid(
              (unsigned __int8 **)&v57,
              v62,
              (__int64 (__fastcall ****)(_QWORD, __int64))this + 17);
      if ( *((_QWORD *)this + 17) )
      {
        *((_BYTE *)this + 152) = 1;
      }
      if ( v50 >= 0 || v50 == -1073741275 )
      {
LABEL_95:
        wistd::unique_ptr<unsigned char [0],wistd::default_delete<unsigned char [0]>>::reset(&v57);
        if ( v2 < 0 )
        {
          goto LABEL_103;
        }
        goto LABEL_96;
      }
    }
    else
    {
      v2 = -1073741801;
      v50 = -1073741801;
    }
    WdLogSingleEntry1(2LL, v50);
    WdLogGlobalForLineNumber = 584;
    goto LABEL_95;
  }
  v21 = 0;
  for ( j = 0; ; j += 128 )
  {
    if ( j > 0x7F00 )
    {
      if ( v2 < 0 )
      {
        goto LABEL_103;
      }
      goto LABEL_46;
    }
    v23 = operator new(0x98uLL, 0x4D677844u, POOL_FLAG_PAGED);
    v24 = v23;
    if ( !v23 )
    {
      break;
    }
    memset(v23 + 6, 0, 0x80uLL);
    *(_QWORD *)v24 = 0LL;
    *((_QWORD *)v24 + 1) = 0LL;
    *((_QWORD *)v24 + 2) = 128LL;
    v25 = *((_QWORD *)this + 14);
    v56 = v24;
    v26 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v25 + 24LL))(v25);
    v27 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, _DWORD *))(*(_QWORD *)v26 + 8LL))(v26, j, 128LL, v24 + 6);
    v2 = v27;
    if ( v27 == -1071841279 || v27 == -1071774719 )
    {
      if ( v21 )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 250;
      }
      WdLogSingleEntry1(3LL, (__int64)this);
      WdLogGlobalForLineNumber = 252;
LABEL_39:
      v2 = 0;
      wistd::unique_ptr<DxgMonitor::WmiMonitorDescriptor,wistd::default_delete<DxgMonitor::WmiMonitorDescriptor>>::reset(
        &v56,
        0LL);
LABEL_46:
      if ( v63 )
      {
        if ( !v21 )
        {
          WdLogSingleEntry0(1LL);
          WdLogGlobalForLineNumber = 311;
        }
        v30 = DxgMonitor::EdidMonitorDescriptor::CreateFromDescriptors(
                (__int64 **)&v63,
                (__int64 (__fastcall ****)(_QWORD, __int64))this + 16);
        v2 = v30;
        if ( v30 != -1073741801 )
        {
          *(_QWORD *)(WdLogNewEntry5_WdTrace(v32, v31) + 24) = v30;
          v2 = 0;
          WdLogGlobalForLineNumber = 320;
        }
      }
      goto LABEL_51;
    }
    if ( v27 == -1071841272 )
    {
      *(_QWORD *)(WdLogNewEntry5_WdTrace(v29, v28) + 24) = v21;
      WdLogGlobalForLineNumber = 264;
      goto LABEL_39;
    }
    if ( v27 < 0 )
    {
      WdLogSingleEntry1(2LL, v27);
      WdLogGlobalForLineNumber = 278;
      goto LABEL_39;
    }
    v24[2] = 2;
    v24[3] = v21 != 0 ? 255 : 1;
    wistd::unique_ptr<DxgMonitor::WmiMonitorDescriptor,wistd::default_delete<DxgMonitor::WmiMonitorDescriptor>>::operator=(
      (void ***)v24,
      (void ***)&v63);
    wistd::unique_ptr<DxgMonitor::WmiMonitorDescriptor,wistd::default_delete<DxgMonitor::WmiMonitorDescriptor>>::operator=(
      (void ***)&v63,
      (void ***)&v56);
    ++v21;
    wistd::unique_ptr<DxgMonitor::WmiMonitorDescriptor,wistd::default_delete<DxgMonitor::WmiMonitorDescriptor>>::reset(
      &v56,
      0LL);
  }
  v56 = 0LL;
  WdLogSingleEntry0(6LL);
  v15 = &v56;
  WdLogGlobalForLineNumber = 226;
LABEL_44:
  v2 = -1073741801;
  wistd::unique_ptr<DxgMonitor::WmiMonitorDescriptor,wistd::default_delete<DxgMonitor::WmiMonitorDescriptor>>::reset(
    v15,
    0LL);
LABEL_103:
  v53 = *((_QWORD *)this + 18);
  if ( v53 || (v53 = *((_QWORD *)this + 16)) != 0 || (v53 = *((_QWORD *)this + 17)) != 0 )
  {
    *((_QWORD *)this + 20) = v53;
  }
  DxgMonitor::MonitorDescriptorState::AddDescriptorsToCache(this);
  wistd::unique_ptr<DxgMonitor::WmiMonitorDescriptor,wistd::default_delete<DxgMonitor::WmiMonitorDescriptor>>::reset(
    &v63,
    0LL);
  return (unsigned int)v2;
}
