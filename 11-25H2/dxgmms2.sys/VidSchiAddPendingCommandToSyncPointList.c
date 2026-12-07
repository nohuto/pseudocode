/*
 * XREFs of ?VidSchiAddPendingCommandToSyncPointList@@YAJPEAU_VIDSCH_DEVICE@@PEAUVIDMM_ALLOC@@_JIIW4_VIDSCH_DEVICE_COMMAND_TYPE@@@Z
 * Callers:
 *     VidSchSubmitDeviceCommand
 * Callees:
 *     ??2@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ??3@YAXPEAX@Z
 *     ??_G_VIDSCH_SYNC_POINT@@QEAAPEAXI@Z
 *     ?AllocateElements@?$NonPagedPoolZeroedArray@_K$01$0GGGBGJFG@@@QEAAPEA_KI@Z
 *     ?AllocateElements@?$NonPagedPoolZeroedArray@PEBX$01$0GGGBGJFG@@@QEAAPEAPEBXI@Z
 *     __security_check_cookie
 *     Feature_1390122298__private_IsEnabledDeviceUsageNoInline
 *     McTemplateK0pxqPR2XR2_EtwWriteTransfer
 *     memset
 */

// write access to const memory has been detected, the output may be wrong!
__int64 __fastcall VidSchiAddPendingCommandToSyncPointList(
        _QWORD *a1,
        __int64 a2,
        __int64 a3,
        unsigned int a4,
        unsigned int a5,
        int a6)
{
  _QWORD *v6; // r15
  unsigned __int64 v7; // rsi
  _QWORD *v10; // rbx
  _QWORD *v11; // rdi
  _QWORD *v12; // rax
  _QWORD *v13; // rax
  __int64 *v14; // r14
  _QWORD *v15; // rax
  unsigned int v16; // r8d
  _QWORD *i; // rdx
  unsigned __int64 v18; // r9
  unsigned __int64 v19; // r11
  __int64 v20; // rcx
  _QWORD *v21; // rax
  __int64 v22; // rdx
  _QWORD *v23; // r9
  _QWORD *v24; // rax
  _QWORD *j; // r8
  _QWORD *v26; // rcx
  __int64 *v27; // r10
  __int64 v28; // rdi
  _QWORD *v29; // r11
  __int64 v30; // rax
  _BYTE *v31; // rdi
  __int64 *v32; // rax
  __int64 *v33; // rdx
  __int64 v34; // r8
  __int64 v35; // rcx
  signed __int64 v36; // r10
  unsigned __int64 v37; // r11
  __int64 v38; // r9
  __int64 v39; // rax
  _QWORD *v40; // r9
  _QWORD *v41; // rax
  _QWORD *v42; // rbx
  _QWORD *v43; // rcx
  __int64 v45; // [rsp+28h] [rbp-71h]
  __int64 v46; // [rsp+40h] [rbp-59h]
  __int64 v47; // [rsp+48h] [rbp-51h]
  _QWORD *v48; // [rsp+50h] [rbp-49h]
  PVOID v49; // [rsp+58h] [rbp-41h] BYREF
  char v50; // [rsp+60h] [rbp-39h] BYREF
  int v51; // [rsp+70h] [rbp-29h]
  PVOID P; // [rsp+78h] [rbp-21h] BYREF
  char v53; // [rsp+80h] [rbp-19h] BYREF
  int v54; // [rsp+90h] [rbp-9h]

  v6 = 0LL;
  v7 = a4;
  v46 = a2;
  if ( !a4 && !a5 )
  {
    g_DxgMmsBugcheckExportIndex = 1;
    WdLogSingleEntry5(0LL, 281LL, 3328LL, (__int64)a1, a3, a6);
    WdLogGlobalForLineNumber = 906;
  }
  v10 = (_QWORD *)a1[234];
  v11 = a1 + 233;
  if ( v10 != a1 + 233 && v10[2] == a3 )
  {
    goto LABEL_70;
  }
  v12 = operator new(0xA8uLL, 0x66616956u, POOL_FLAG_NON_PAGED);
  v10 = v12;
  if ( !v12 )
  {
    WdLogSingleEntry0(3LL);
    WdLogGlobalForLineNumber = 7202;
    return 3221225495LL;
  }
  v12[3] = 0LL;
  *((_DWORD *)v12 + 16) = 0;
  v12[9] = 0LL;
  *((_DWORD *)v12 + 32) = 0;
  v48 = v12 + 2;
  v12[2] = a3;
  v12[18] = v12 + 17;
  v12[17] = v12 + 17;
  v12[20] = v12 + 19;
  v12[19] = v12 + 19;
  if ( !(unsigned int)Feature_1390122298__private_IsEnabledDeviceUsageNoInline() )
  {
    v13 = (_QWORD *)v11[1];
    if ( (_QWORD *)*v13 != v11 )
    {
      goto LABEL_77;
    }
    *v10 = v11;
    v10[1] = v13;
    *v13 = v10;
    v11[1] = v10;
  }
  if ( (unsigned int)v7 <= 2 )
  {
    v10[3] = v10 + 4;
    if ( (_DWORD)v7 )
    {
      memset(v10 + 4, 0, 16 * v7);
    }
  }
  else
  {
    if ( 0xFFFFFFFFFFFFFFFFuLL / v7 < 0x10 )
    {
      v14 = 0LL;
      goto LABEL_17;
    }
    v10[3] = ExAllocatePool2(POOL_FLAG_NON_PAGED, 16 * v7, '5aiV');
  }
  v14 = (__int64 *)v10[3];
  *((_DWORD *)v10 + 16) = v7;
LABEL_17:
  if ( a5 <= 2 )
  {
    v10[9] = v10 + 10;
    if ( a5 )
    {
      memset(v10 + 10, 0, 24LL * a5);
    }
  }
  else
  {
    if ( 0xFFFFFFFFFFFFFFFFuLL / a5 < 0x18 )
    {
      goto LABEL_23;
    }
    v10[9] = ExAllocatePool2(POOL_FLAG_NON_PAGED, 24LL * a5, '5aiV');
  }
  v6 = (_QWORD *)v10[9];
  *((_DWORD *)v10 + 32) = a5;
LABEL_23:
  if ( v14 && v6 )
  {
    if ( (unsigned int)Feature_1390122298__private_IsEnabledDeviceUsageNoInline() )
    {
      v15 = (_QWORD *)v11[1];
      if ( (_QWORD *)*v15 != v11 )
      {
        goto LABEL_77;
      }
      *v10 = v11;
      v10[1] = v15;
      *v15 = v10;
      v11[1] = v10;
    }
    v16 = 0;
    for ( i = (_QWORD *)a1[9]; i != a1 + 9; i = (_QWORD *)*i )
    {
      v18 = i[20];
      v19 = i[18];
      if ( v18 > v19 )
      {
        if ( v16 > (int)v7 - 1 )
        {
          g_DxgMmsBugcheckExportIndex = 1;
          WdLogSingleEntry5(0LL, 281LL, 3328LL, v18, v19, v16);
          WdLogGlobalForLineNumber = 906;
          break;
        }
        v20 = 2LL * v16++;
        v14[v20 + 1] = v18;
        v14[v20] = (__int64)(i - 3);
      }
    }
    v21 = a1 + 11;
    v22 = 0LL;
    v23 = (_QWORD *)a1[11];
LABEL_36:
    if ( v23 != v21 )
    {
      v24 = v23 + 4;
      for ( j = (_QWORD *)v23[4]; ; j = (_QWORD *)*j )
      {
        if ( j == v24 )
        {
          v23 = (_QWORD *)*v23;
          v21 = a1 + 11;
          goto LABEL_36;
        }
        v26 = j - 1;
        if ( *((_DWORD *)j + 35) )
        {
          v27 = v26 + 9;
          if ( v26[9] > v26[8] || v26[12] > v26[11] )
          {
            if ( (unsigned int)v22 > a5 - 1 )
            {
              g_DxgMmsBugcheckExportIndex = 1;
              WdLogSingleEntry5(0LL, 281LL, 3328LL, 0LL, 0LL, (unsigned int)v22);
              WdLogGlobalForLineNumber = 906;
              break;
            }
            v28 = 2LL;
            v47 = 3 * v22;
            v29 = &v6[3 * v22 + 1];
            do
            {
              v30 = *v27;
              v27 += 3;
              *v29++ = v30;
              --v28;
            }
            while ( v28 );
            v22 = (unsigned int)(v22 + 1);
            v6[v47] = v26;
          }
          v24 = v23 + 4;
        }
      }
    }
    if ( bTracingEnabled )
    {
      v49 = 0LL;
      v51 = 0;
      P = 0LL;
      v54 = 0;
      v31 = NonPagedPoolZeroedArray<void const *,2,1717659990>::AllocateElements(&v49, v7);
      v32 = (__int64 *)NonPagedPoolZeroedArray<unsigned __int64,2,1717659990>::AllocateElements(&P, v7);
      v35 = (__int64)v32;
      if ( v31 && v32 )
      {
        if ( (_DWORD)v7 )
        {
          v33 = v32;
          v36 = v31 - (_BYTE *)v32;
          v37 = v7;
          do
          {
            v34 = *v14;
            v38 = *(_QWORD *)(*v14 + 56);
            if ( !v38 || (*(_DWORD *)(v34 + 112) & 0x40) != 0 )
            {
              v38 = *v14;
            }
            *(__int64 *)((char *)v33 + v36) = v38;
            v39 = v14[1];
            v14 += 2;
            *v33++ = v39;
            --v37;
          }
          while ( v37 );
        }
        if ( (byte_140082201 & 1) != 0 )
        {
          v40 = (_QWORD *)a1[1];
          if ( !v40 )
          {
            v40 = a1;
          }
          LODWORD(v45) = v7;
          McTemplateK0pxqPR2XR2_EtwWriteTransfer(v35, (__int64)v33, v34, v40, *v48, v45, v31, v35);
        }
      }
      if ( P != &v53 && P )
      {
        ExFreePoolWithTag(P, 0);
      }
      P = 0LL;
      v54 = 0;
      if ( v49 != &v50 && v49 )
      {
        ExFreePoolWithTag(v49, 0);
      }
    }
    a2 = v46;
LABEL_70:
    if ( a6 )
    {
      if ( a6 != 3 )
      {
        return 0LL;
      }
      v41 = (_QWORD *)(a2 + 232);
      v42 = v10 + 19;
    }
    else
    {
      v41 = (_QWORD *)(a2 + 216);
      v42 = v10 + 17;
    }
    v43 = (_QWORD *)v42[1];
    if ( (_QWORD *)*v43 == v42 )
    {
      *v41 = v42;
      v41[1] = v43;
      *v43 = v41;
      v42[1] = v41;
      return 0LL;
    }
LABEL_77:
    __fastfail(3u);
  }
  if ( !(unsigned int)Feature_1390122298__private_IsEnabledDeviceUsageNoInline() )
  {
    operator delete(v14);
    operator delete(v6);
  }
  _VIDSCH_SYNC_POINT::`scalar deleting destructor'((_VIDSCH_SYNC_POINT *)v10);
  WdLogSingleEntry0(3LL);
  WdLogGlobalForLineNumber = 7231;
  return 3221225495LL;
}
