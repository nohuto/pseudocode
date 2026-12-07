/*
 * XREFs of ?DrvGetDevModeForLddmPath@@YAJPEAUtagGRAPHICS_DEVICE@@KPEAU_devicemodeW@@PEA_N@Z
 * Callers:
 *     DrvEnumDisplaySettings
 * Callees:
 *     ?DrvGetDisplayDriverDpiSetting@@YAXPEAU_devicemodeW@@@Z
 *     ?Fill@QDC_AUTO_BUFFERS@@QEAAJIPEAW4DISPLAYCONFIG_TOPOLOGY_ID@@@Z
 *     ?Free@QDC_AUTO_BUFFERS@@QEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     Feature_DoNotUsePhysDispAfterQDC__private_IsEnabledDeviceUsageNoInline
 *     memset
 */

__int64 __fastcall DrvGetDevModeForLddmPath(struct tagGRAPHICS_DEVICE *a1, int a2, struct _devicemodeW *a3, bool *a4)
{
  unsigned int v8; // edi
  __int64 v9; // rbx
  int v10; // eax
  int v11; // ebp
  unsigned int v12; // r12d
  bool v13; // r14
  _DWORD *v14; // rdi
  bool v15; // zf
  __int64 DxgkWin32kInterface; // rax
  __int64 v17; // rdx
  __int64 v18; // r8
  __int64 v19; // r9
  DISPLAYCONFIG_TOPOLOGY_ID v21; // [rsp+20h] [rbp-228h] BYREF
  int v22; // [rsp+24h] [rbp-224h]
  int v23; // [rsp+28h] [rbp-220h]
  __int64 v24; // [rsp+30h] [rbp-218h]
  _BYTE v25[432]; // [rsp+40h] [rbp-208h] BYREF
  unsigned int v26; // [rsp+1F0h] [rbp-58h]
  __int64 v27; // [rsp+1F8h] [rbp-50h]

  v23 = a2;
  memset(v25, 0, sizeof(v25));
  v26 = 0;
  v27 = 0LL;
  if ( a2 == -1 )
  {
    v8 = 18;
  }
  else
  {
    if ( a2 != -2 )
    {
      return 3221225485LL;
    }
    v8 = 20;
  }
  v9 = *((_QWORD *)a1 + 30);
  v10 = *((_DWORD *)a1 + 62);
  v24 = v9;
  v22 = v10;
  Feature_DoNotUsePhysDispAfterQDC__private_IsEnabledDeviceUsageNoInline();
  v21 = 0;
  v11 = QDC_AUTO_BUFFERS::Fill((QDC_AUTO_BUFFERS *)v25, v8, &v21);
  if ( v11 >= 0 )
  {
    v12 = 0;
    v11 = -1073741275;
    v13 = 1;
    while ( v12 < v26 )
    {
      v14 = (_DWORD *)(v27 + 216LL * v12);
      if ( (unsigned int)Feature_DoNotUsePhysDispAfterQDC__private_IsEnabledDeviceUsageNoInline() )
      {
        if ( v22 != v14[6] || (_DWORD)v9 != v14[4] )
        {
          goto LABEL_16;
        }
        v15 = HIDWORD(v24) == v14[5];
      }
      else
      {
        if ( *((_DWORD *)a1 + 62) != v14[6] || *((_DWORD *)a1 + 60) != v14[4] )
        {
          goto LABEL_16;
        }
        v15 = *((_DWORD *)a1 + 61) == v14[5];
      }
      if ( v15 )
      {
        v11 = 0;
        if ( !a3
          || (DxgkWin32kInterface = DxDdGetDxgkWin32kInterface(),
              v11 = (*(__int64 (__fastcall **)(_DWORD *, struct _devicemodeW *))(DxgkWin32kInterface + 688))(v14, a3),
              v11 >= 0) )
        {
          if ( a4 )
          {
            if ( v14[49] != -2 || v14[50] != -2 )
            {
              v13 = 0;
            }
            *a4 = v13;
          }
        }
        break;
      }
LABEL_16:
      ++v12;
    }
  }
  if ( v23 == -2 && v11 == -1073741275 )
  {
    if ( a3 )
    {
      memset(a3, 0, sizeof(struct _devicemodeW));
      *(_DWORD *)&a3->dmSpecVersion = 67175425;
      a3->dmSize = 220;
      a3->dmFields = 410910848;
      DrvGetDisplayDriverDpiSetting(a3, v17, v18, v19);
      v11 = 0;
    }
  }
  QDC_AUTO_BUFFERS::Free((QDC_AUTO_BUFFERS *)v25);
  return (unsigned int)v11;
}
