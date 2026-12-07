/*
 * XREFs of ?CopyInstance@EdidMonitorDescriptor@DxgMonitor@@UEBA?AV?$unique_ptr@UIMonitorDescriptor@DxgMonitor@@U?$default_delete@UIMonitorDescriptor@DxgMonitor@@@wistd@@@wistd@@XZ
 * Callers:
 *     <none>
 * Callees:
 *     ??$?0VEdidMonitorDescriptor@DxgMonitor@@U?$default_delete@VEdidMonitorDescriptor@DxgMonitor@@@wistd@@XX@?$unique_ptr@UIMonitorDescriptor@DxgMonitor@@U?$default_delete@UIMonitorDescriptor@DxgMonitor@@@wistd@@@wistd@@QEAA@$$QEAV?$unique_ptr@VEdidMonitorDescriptor@DxgMonitor@@U?$default_delete@VEdidMonitorDescriptor@DxgMonitor@@@wistd@@@1@@Z
 *     ??$reset@PEAV?$unique_ptr@UWmiMonitorDescriptor@DxgMonitor@@U?$default_delete@UWmiMonitorDescriptor@DxgMonitor@@@wistd@@@wistd@@@?$unique_ptr@$$BY0A@V?$unique_ptr@UWmiMonitorDescriptor@DxgMonitor@@U?$default_delete@UWmiMonitorDescriptor@DxgMonitor@@@wistd@@@wistd@@U?$default_delete@$$BY0A@V?$unique_ptr@UWmiMonitorDescriptor@DxgMonitor@@U?$default_delete@UWmiMonitorDescriptor@DxgMonitor@@@wistd@@@wistd@@@2@@wistd@@QEAAXPEAV?$unique_ptr@UWmiMonitorDescriptor@DxgMonitor@@U?$default_delete@UWmiMonitorDescriptor@DxgMonitor@@@wistd@@@1@@Z
 *     ??2@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ??4?$unique_ptr@UWmiMonitorDescriptor@DxgMonitor@@U?$default_delete@UWmiMonitorDescriptor@DxgMonitor@@@wistd@@@wistd@@QEAAAEAV01@$$QEAV01@@Z
 *     ??_EEdidMonitorDescriptor@DxgMonitor@@UEAAPEAXI@Z
 *     ??_H@YAXPEAX_K1P6APEAX0@Z@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?reset@?$unique_ptr@UWmiMonitorDescriptor@DxgMonitor@@U?$default_delete@UWmiMonitorDescriptor@DxgMonitor@@@wistd@@@wistd@@QEAAXPEAUWmiMonitorDescriptor@DxgMonitor@@@Z
 *     memmove
 *     memset
 */

_QWORD *__fastcall DxgMonitor::EdidMonitorDescriptor::CopyInstance(__int64 a1, _QWORD *a2)
{
  DxgMonitor::EdidMonitorDescriptor *v4; // rax
  char **v5; // rdi
  _QWORD *v6; // r12
  unsigned __int64 v7; // r14
  __int64 v8; // rax
  bool v9; // cf
  SIZE_T v10; // rax
  char *v11; // rax
  char *v12; // rsi
  DxgMonitor::EdidMonitorDescriptor *v13; // rcx
  unsigned int v14; // esi
  __int64 *v15; // r14
  void **v16; // r13
  _QWORD *v17; // rax
  _QWORD *v18; // r15
  void *v20; // [rsp+70h] [rbp+18h] BYREF
  DxgMonitor::EdidMonitorDescriptor *v21; // [rsp+78h] [rbp+20h] BYREF

  v4 = (DxgMonitor::EdidMonitorDescriptor *)operator new(0x20uLL, 0x4D677844u, POOL_FLAG_PAGED);
  v5 = (char **)v4;
  if ( !v4 )
  {
    *a2 = 0LL;
    return a2;
  }
  *((_QWORD *)v4 + 2) = 0LL;
  v21 = v4;
  *(_QWORD *)v4 = &DxgMonitor::EdidMonitorDescriptor::`vftable'{for `DxgMonitor::IMonitorDescriptor'};
  v6 = (_QWORD *)((char *)v4 + 24);
  *((_QWORD *)v4 + 1) = &DxgMonitor::EdidMonitorDescriptor::`vftable'{for `DxgMonitor::IMonitorDescriptorEnumerator'};
  *((_QWORD *)v4 + 3) = 0LL;
  v7 = *(unsigned int *)(a1 + 16);
  v8 = 8 * v7;
  if ( !is_mul_ok(v7, 8uLL) )
  {
    v8 = -1LL;
  }
  v9 = __CFADD__(v8, 8LL);
  v10 = v8 + 8;
  if ( v9 )
  {
    v10 = -1LL;
  }
  v11 = (char *)operator new[](v10, 0x4D677844u, POOL_FLAG_PAGED);
  if ( v11 )
  {
    v12 = v11 + 8;
    *(_QWORD *)v11 = v7;
    `vector constructor iterator'(
      v11 + 8,
      8LL,
      (unsigned int)v7,
      (void (__fastcall *)(char *))wistd::unique_ptr<DxgMonitor::WmiMonitorDescriptor,wistd::default_delete<DxgMonitor::WmiMonitorDescriptor>>::unique_ptr<DxgMonitor::WmiMonitorDescriptor,wistd::default_delete<DxgMonitor::WmiMonitorDescriptor>>);
  }
  else
  {
    v12 = 0LL;
  }
  wistd::unique_ptr<wistd::unique_ptr<DxgMonitor::WmiMonitorDescriptor,wistd::default_delete<DxgMonitor::WmiMonitorDescriptor>> [0],wistd::default_delete<wistd::unique_ptr<DxgMonitor::WmiMonitorDescriptor,wistd::default_delete<DxgMonitor::WmiMonitorDescriptor>> [0]>>::reset<wistd::unique_ptr<DxgMonitor::WmiMonitorDescriptor,wistd::default_delete<DxgMonitor::WmiMonitorDescriptor>> *>(
    v5 + 3,
    v12);
  if ( !*v6 )
  {
    *a2 = 0LL;
LABEL_11:
    v13 = (DxgMonitor::EdidMonitorDescriptor *)v5;
LABEL_12:
    DxgMonitor::EdidMonitorDescriptor::`vector deleting destructor'(v13, 1);
    return a2;
  }
  v14 = 0;
  *((_DWORD *)v5 + 4) = *(_DWORD *)(a1 + 16);
  *((_DWORD *)v5 + 5) = *(_DWORD *)(a1 + 20);
  while ( v14 < *(_DWORD *)(a1 + 16) )
  {
    v15 = *(__int64 **)(*(_QWORD *)(a1 + 24) + 8LL * v14);
    if ( v15 )
    {
      v16 = (void **)(*v6 + 8LL * v14);
      while ( v15 )
      {
        v17 = operator new(0x98uLL, 0x4D677844u, POOL_FLAG_PAGED);
        v18 = v17;
        if ( !v17 )
        {
          v20 = 0LL;
          *a2 = 0LL;
          wistd::unique_ptr<DxgMonitor::WmiMonitorDescriptor,wistd::default_delete<DxgMonitor::WmiMonitorDescriptor>>::reset(
            &v20,
            0LL);
          goto LABEL_11;
        }
        memset(v17 + 3, 0, 0x80uLL);
        v20 = v18;
        *v18 = 0LL;
        v18[1] = 0LL;
        v18[2] = 128LL;
        *((_DWORD *)v18 + 3) = *((_DWORD *)v15 + 3);
        *((_DWORD *)v18 + 2) = *((_DWORD *)v15 + 2);
        memmove(v18 + 3, v15 + 3, v15[2]);
        wistd::unique_ptr<DxgMonitor::WmiMonitorDescriptor,wistd::default_delete<DxgMonitor::WmiMonitorDescriptor>>::operator=(
          (void ***)v16,
          (void ***)&v20);
        v16 = (void **)*v16;
        v15 = (__int64 *)*v15;
        wistd::unique_ptr<DxgMonitor::WmiMonitorDescriptor,wistd::default_delete<DxgMonitor::WmiMonitorDescriptor>>::reset(
          &v20,
          0LL);
      }
    }
    ++v14;
  }
  wistd::unique_ptr<DxgMonitor::IMonitorDescriptor,wistd::default_delete<DxgMonitor::IMonitorDescriptor>>::unique_ptr<DxgMonitor::IMonitorDescriptor,wistd::default_delete<DxgMonitor::IMonitorDescriptor>>(
    a2,
    (__int64 *)&v21);
  v13 = v21;
  if ( v21 )
  {
    goto LABEL_12;
  }
  return a2;
}
