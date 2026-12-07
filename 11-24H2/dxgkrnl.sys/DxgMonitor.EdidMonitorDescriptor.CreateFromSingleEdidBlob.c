/*
 * XREFs of ?CreateFromSingleEdidBlob@EdidMonitorDescriptor@DxgMonitor@@SAJAEAU_DXGK_MONITOR_DESCRIPTOR@@AEAV?$unique_ptr@UIMonitorDescriptor@DxgMonitor@@U?$default_delete@UIMonitorDescriptor@DxgMonitor@@@wistd@@@wistd@@@Z
 * Callers:
 *     ?OnInitializePhysicalMonitor@MonitorDescriptorState@DxgMonitor@@QEAAJXZ
 * Callees:
 *     ??$reset@PEAV?$unique_ptr@UWmiMonitorDescriptor@DxgMonitor@@U?$default_delete@UWmiMonitorDescriptor@DxgMonitor@@@wistd@@@wistd@@@?$unique_ptr@$$BY0A@V?$unique_ptr@UWmiMonitorDescriptor@DxgMonitor@@U?$default_delete@UWmiMonitorDescriptor@DxgMonitor@@@wistd@@@wistd@@U?$default_delete@$$BY0A@V?$unique_ptr@UWmiMonitorDescriptor@DxgMonitor@@U?$default_delete@UWmiMonitorDescriptor@DxgMonitor@@@wistd@@@wistd@@@2@@wistd@@QEAAXPEAV?$unique_ptr@UWmiMonitorDescriptor@DxgMonitor@@U?$default_delete@UWmiMonitorDescriptor@DxgMonitor@@@wistd@@@1@@Z
 *     ??2@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ??_EEdidMonitorDescriptor@DxgMonitor@@UEAAPEAXI@Z
 *     ??_H@YAXPEAX_K1P6APEAX0@Z@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?EDIDV1_IsEDIDBaseBlock@@YAJPEBE@Z
 *     ?MonitorLogBadEDID@@YAXJ@Z
 *     ?reset@?$unique_ptr@UWmiMonitorDescriptor@DxgMonitor@@U?$default_delete@UWmiMonitorDescriptor@DxgMonitor@@@wistd@@@wistd@@QEAAXPEAUWmiMonitorDescriptor@DxgMonitor@@@Z
 *     ?reset@?$unique_ptr@VIMonitorDriverInterface@DxgMonitor@@U?$default_delete@VIMonitorDriverInterface@DxgMonitor@@@wistd@@@wistd@@QEAAXPEAVIMonitorDriverInterface@DxgMonitor@@@Z
 *     memset
 */

__int64 __fastcall DxgMonitor::EdidMonitorDescriptor::CreateFromSingleEdidBlob(
        __int64 a1,
        __int64 (__fastcall ****a2)(_QWORD, __int64))
{
  int v2; // eax
  unsigned int v3; // r12d
  __int64 result; // rax
  int IsEDIDBaseBlock; // eax
  unsigned int v8; // ebx
  _QWORD *v9; // rax
  char **v10; // rdi
  _QWORD *v11; // r14
  unsigned int v12; // ebp
  __int64 v13; // rax
  bool v14; // cf
  SIZE_T v15; // rax
  char *v16; // rax
  char *v17; // rbx
  _QWORD *v18; // rax
  _QWORD *v19; // r15
  __int64 v20; // rbx
  __int64 v21; // rdx
  __int64 v22; // r8
  __int64 v23; // rcx

  v2 = *(_DWORD *)(a1 + 4);
  v3 = 0;
  if ( !v2 )
  {
    WdLogSingleEntry0(3LL);
    WdLogGlobalForLineNumber = 185;
    return 0LL;
  }
  if ( (v2 & 0x7F) != 0 )
  {
    WdLogSingleEntry0(2LL);
    result = 3221225485LL;
    WdLogGlobalForLineNumber = 192;
  }
  else
  {
    IsEDIDBaseBlock = EDIDV1_IsEDIDBaseBlock(*(const unsigned __int8 **)(a1 + 8));
    v8 = IsEDIDBaseBlock;
    if ( IsEDIDBaseBlock >= 0 )
    {
      v9 = operator new(0x20uLL, 0x4D677844u, POOL_FLAG_PAGED);
      v10 = (char **)v9;
      if ( v9 )
      {
        v9[2] = 0LL;
        *v9 = &DxgMonitor::EdidMonitorDescriptor::`vftable'{for `DxgMonitor::IMonitorDescriptor'};
        v11 = v9 + 3;
        v9[1] = &DxgMonitor::EdidMonitorDescriptor::`vftable'{for `DxgMonitor::IMonitorDescriptorEnumerator'};
        v9[3] = 0LL;
        v12 = *(_DWORD *)(a1 + 4) >> 7;
        v13 = 8LL * v12;
        if ( !is_mul_ok(v12, 8uLL) )
        {
          v13 = -1LL;
        }
        v14 = __CFADD__(v13, 8LL);
        v15 = v13 + 8;
        if ( v14 )
        {
          v15 = -1LL;
        }
        v16 = (char *)operator new[](v15, 0x4D677844u, POOL_FLAG_PAGED);
        if ( v16 )
        {
          v17 = v16 + 8;
          *(_QWORD *)v16 = v12;
          `vector constructor iterator'(
            v16 + 8,
            8LL,
            v12,
            (void (__fastcall *)(char *))wistd::unique_ptr<DxgMonitor::WmiMonitorDescriptor,wistd::default_delete<DxgMonitor::WmiMonitorDescriptor>>::unique_ptr<DxgMonitor::WmiMonitorDescriptor,wistd::default_delete<DxgMonitor::WmiMonitorDescriptor>>);
        }
        else
        {
          v17 = 0LL;
        }
        wistd::unique_ptr<wistd::unique_ptr<DxgMonitor::WmiMonitorDescriptor,wistd::default_delete<DxgMonitor::WmiMonitorDescriptor>> [0],wistd::default_delete<wistd::unique_ptr<DxgMonitor::WmiMonitorDescriptor,wistd::default_delete<DxgMonitor::WmiMonitorDescriptor>> [0]>>::reset<wistd::unique_ptr<DxgMonitor::WmiMonitorDescriptor,wistd::default_delete<DxgMonitor::WmiMonitorDescriptor>> *>(
          v10 + 3,
          v17);
        if ( *v11 )
        {
          *((_DWORD *)v10 + 4) = v12;
          while ( v3 < v12 )
          {
            v18 = operator new(0x98uLL, 0x4D677844u, POOL_FLAG_PAGED);
            v19 = v18;
            if ( !v18 )
            {
              v8 = -1073741801;
              WdLogSingleEntry1(2LL, -1073741801LL);
              WdLogGlobalForLineNumber = 221;
              goto LABEL_18;
            }
            memset(v18 + 3, 0, 0x80uLL);
            *v19 = 0LL;
            v19[1] = 0LL;
            v19[2] = 128LL;
            v20 = v3;
            wistd::unique_ptr<DxgMonitor::WmiMonitorDescriptor,wistd::default_delete<DxgMonitor::WmiMonitorDescriptor>>::reset(
              (void **)(*v11 + 8LL * v3),
              v19);
            v21 = *(_QWORD *)(a1 + 8);
            v22 = v3++ << 7;
            v23 = *(_QWORD *)(*v11 + 8 * v20);
            *(_OWORD *)(v23 + 24) = *(_OWORD *)(v22 + v21);
            *(_OWORD *)(v23 + 40) = *(_OWORD *)(v22 + v21 + 16);
            *(_OWORD *)(v23 + 56) = *(_OWORD *)(v22 + v21 + 32);
            *(_OWORD *)(v23 + 72) = *(_OWORD *)(v22 + v21 + 48);
            *(_OWORD *)(v23 + 88) = *(_OWORD *)(v22 + v21 + 64);
            *(_OWORD *)(v23 + 104) = *(_OWORD *)(v22 + v21 + 80);
            *(_OWORD *)(v23 + 120) = *(_OWORD *)(v22 + v21 + 96);
            *(_OWORD *)(v23 + 136) = *(_OWORD *)(v22 + v21 + 112);
            *(_DWORD *)(*(_QWORD *)(*v11 + 8 * v20) + 8LL) = 2;
            *(_DWORD *)(*(_QWORD *)(*v11 + 8 * v20) + 12LL) = 1;
          }
          wistd::unique_ptr<DxgMonitor::IMonitorDriverInterface,wistd::default_delete<DxgMonitor::IMonitorDriverInterface>>::reset(
            a2,
            (__int64 (__fastcall ***)(_QWORD, __int64))v10);
          return 0LL;
        }
        v8 = -1073741801;
        WdLogSingleEntry1(2LL, -1073741801LL);
        WdLogGlobalForLineNumber = 213;
LABEL_18:
        DxgMonitor::EdidMonitorDescriptor::`vector deleting destructor'((DxgMonitor::EdidMonitorDescriptor *)v10, 1);
      }
      else
      {
        v8 = -1073741801;
        WdLogSingleEntry1(2LL, -1073741801LL);
        WdLogGlobalForLineNumber = 207;
      }
    }
    else
    {
      WdLogSingleEntry1(3LL, IsEDIDBaseBlock);
      WdLogGlobalForLineNumber = 200;
      MonitorLogBadEDID(v8);
    }
    return v8;
  }
  return result;
}
