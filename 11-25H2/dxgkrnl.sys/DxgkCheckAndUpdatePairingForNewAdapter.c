/*
 * XREFs of ?DxgkCheckAndUpdatePairingForNewAdapter@@YAXPEAVDXGADAPTER@@PEAE@Z
 * Callers:
 *     ?CreateAdapter@DXGGLOBAL@@QEAAJPEAU_DEVICE_OBJECT@@PEAPEAVDXGADAPTER@@PEAXPEAU_DXGK_ADAPTER_CAPS@@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 * Callees:
 *     ??0DXGADAPTERSTOPRESETLOCKSHARED@@QEAA@PEAVDXGADAPTER@@E@Z
 *     ??0DXGAUTOMUTEX@@QEAA@QEAVDXGFASTMUTEX@@E@Z
 *     ??1DXGADAPTERSTOPRESETLOCKSHARED@@QEAA@XZ
 *     ??1DXGPROCESSCOPYPROTECTIONMUTEX@@QEAA@XZ
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?Assign@DXGADAPTER_REFERENCE@@QEAAXPEAVDXGADAPTER@@@Z
 *     ?DisconnectFromDisplayAdapters@ADAPTER_RENDER@@QEAAXPEAVDXGADAPTER@@_N@Z
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetPairedRenderAdapter@ADAPTER_DISPLAY@@QEBAXAEAVDXGADAPTER_REFERENCE@@PEAU_GUID@@@Z
 *     ?IterateAdaptersWithCallback@DXGGLOBAL@@QEAAJP6AJPEAVDXGADAPTER@@PEAX@Z1W4_ITERATE_ADAPTER_FLAGS@@@Z
 *     ?SetPairedRenderAdapter@ADAPTER_DISPLAY@@QEAAXPEAVDXGADAPTER@@PEBU_GUID@@@Z
 *     __security_check_cookie
 *     _DxgkCheckAndUpdatePairingForNewAdapter_::_2_::AdapterArray::_AdapterArray
 *     _DxgkCheckAndUpdatePairingForNewAdapter_::_2_::AdapterArray::AdapterArray
 */

void __fastcall DxgkCheckAndUpdatePairingForNewAdapter(struct DXGADAPTER *a1, unsigned __int8 *a2)
{
  struct DXGGLOBAL *Global; // rax
  struct DXGGLOBAL *v5; // rax
  unsigned int i; // edi
  __int64 v7; // r13
  __int64 v8; // r15
  DXGADAPTER *v9; // rbx
  __int64 v10; // rdx
  __int64 v11; // rcx
  unsigned __int64 *v12; // r14
  unsigned __int64 *v13; // rbx
  int v14; // [rsp+20h] [rbp-49h] BYREF
  DXGADAPTER *v15[2]; // [rsp+28h] [rbp-41h] BYREF
  unsigned int v16; // [rsp+38h] [rbp-31h] BYREF
  __int64 v17; // [rsp+40h] [rbp-29h]
  _BYTE v18[16]; // [rsp+48h] [rbp-21h] BYREF
  _BYTE v19[24]; // [rsp+58h] [rbp-11h] BYREF
  struct _GUID v20; // [rsp+70h] [rbp+7h] BYREF

  v14 = 0;
  *a2 = 0;
  Global = DXGGLOBAL::GetGlobal();
  DXGGLOBAL::IterateAdaptersWithCallback(
    (__int64)Global,
    (__int64 (__fastcall *)(_QWORD *, void *))lambda_98a973f9db80c22b1740ef6057097b25_::_lambda_invoker_cdecl_,
    &v14,
    1);
  if ( v14 )
  {
    DxgkCheckAndUpdatePairingForNewAdapter_::_2_::AdapterArray::AdapterArray((__int64)&v16, v14 + 16);
    v5 = DXGGLOBAL::GetGlobal();
    DXGGLOBAL::IterateAdaptersWithCallback(
      (__int64)v5,
      (__int64 (__fastcall *)(_QWORD *, void *))lambda_85aa73a68ff66b421643f8c78198376d_::_lambda_invoker_cdecl_,
      &v16,
      1);
    for ( i = 0; i < v16; ++i )
    {
      v7 = *(_QWORD *)(v17 + 16LL * i);
      v8 = *(_QWORD *)(v7 + 3168);
      DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v18, (struct DXGFASTMUTEX *const)(v8 + 152), 0);
      DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v18);
      v15[0] = 0LL;
      v20 = 0LL;
      ADAPTER_DISPLAY::GetPairedRenderAdapter((ADAPTER_DISPLAY *)v8, v15, &v20);
      v9 = v15[0];
      if ( v15[0] )
      {
        v10 = *(_QWORD *)&v20.Data1 - *(_QWORD *)((char *)v15[0] + 316);
        if ( *(_QWORD *)&v20.Data1 == *(_QWORD *)((char *)v15[0] + 316) )
        {
          v10 = *(_QWORD *)v20.Data4 - *(_QWORD *)((char *)v15[0] + 324);
        }
        if ( v10 )
        {
          v11 = *(_QWORD *)&v20.Data1 - *(_QWORD *)((char *)a1 + 316);
          if ( !v11 )
          {
            v11 = *(_QWORD *)v20.Data4 - *(_QWORD *)((char *)a1 + 324);
          }
          if ( !v11 || (*((_DWORD *)a1 + 111) & 1) != 0 || v9 == *((DXGADAPTER **)DXGGLOBAL::GetGlobal() + 123) )
          {
            v12 = (unsigned __int64 *)(*((_QWORD *)v9 + 397) + 24LL);
            KeEnterCriticalRegion();
            ExAcquirePushLockExclusiveEx(v12, 0);
            v12[1] = (unsigned __int64)KeGetCurrentThread();
            v13 = (unsigned __int64 *)(*((_QWORD *)v15[0] + 397) + 48LL);
            KeEnterCriticalRegion();
            ExAcquirePushLockExclusiveEx(v13, 0);
            v13[1] = (unsigned __int64)KeGetCurrentThread();
            DXGADAPTERSTOPRESETLOCKSHARED::DXGADAPTERSTOPRESETLOCKSHARED(
              (DXGADAPTERSTOPRESETLOCKSHARED *)v19,
              (struct DXGADAPTER *)v7,
              1);
            if ( *(_DWORD *)(v7 + 200) == 1 )
            {
              ADAPTER_RENDER::DisconnectFromDisplayAdapters(
                *((ADAPTER_RENDER **)v15[0] + 397),
                (struct DXGADAPTER *)v7,
                0);
              ADAPTER_DISPLAY::SetPairedRenderAdapter((ADAPTER_DISPLAY *)v8, a1, 0LL);
              *a2 = 1;
            }
            DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v19);
            v13[1] = 0LL;
            ExReleasePushLockExclusiveEx(v13, 0);
            KeLeaveCriticalRegion();
            v12[1] = 0LL;
            ExReleasePushLockExclusiveEx(v12, 0);
            KeLeaveCriticalRegion();
          }
        }
      }
      DXGADAPTER_REFERENCE::Assign(v15, 0LL);
      DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v18);
    }
    DxgkCheckAndUpdatePairingForNewAdapter_::_2_::AdapterArray::_AdapterArray((__int64)&v16);
  }
}
