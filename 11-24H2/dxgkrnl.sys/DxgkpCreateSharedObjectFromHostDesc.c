/*
 * XREFs of ?DxgkpCreateSharedObjectFromHostDesc@@YAJPEAVADAPTER_RENDER@@PEBEPEAPEAU_DXGSHAREDALLOCOBJECT@@@Z
 * Callers:
 *     ?VmBusDuplicateHandle@DXG_GUEST_GLOBAL_VMBUS@@SAEPEAUDXGADAPTER_VMBUS_PACKET@@@Z
 * Callees:
 *     ??0DXGADAPTERALLOCATION_VGPU@@QEAA@XZ
 *     ??2@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ??2@YAPEAX_KIW4DXGK_POOL_FLAGS@@PEBX@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?AddNtSharedAllocObject@ADAPTER_RENDER@@QEAAXPEAU_LIST_ENTRY@@@Z
 *     ?CreateKeyedMutex@DXGGLOBAL@@QEAAJ_KU_D3DKMT_CREATEKEYEDMUTEX2_FLAGS@@IPEAPEAVDXGKEYEDMUTEX@@@Z
 *     ?CreateSharedResource@DXGSHAREDRESOURCE@@SAPEAV1@PEAVADAPTER_RENDER@@PEAVDXGADAPTER@@E@Z
 *     ?CreateSynchronizationObjectInternal@@YAJPEAVDXGDEVICE@@_NPEAVADAPTER_RENDER@@PEAU_D3DKMT_CREATESYNCHRONIZATIONOBJECT2@@U_VIDSCH_SYNC_OBJECT_CLIENTHINT@@IPEAPEAVDXGSYNCOBJECT@@PEAPEAVDXGDEVICESYNCOBJECT@@PEAPEAVDXGADAPTERSYNCOBJECT@@@Z
 *     ?DestroySyncObject@DXGGLOBAL@@QEAAXPEAVDXGSYNCOBJECT@@I_N@Z
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?ReleaseReference@DXGKEYEDMUTEX@@QEAAXXZ
 *     ?ReleaseReference@DXGSHAREDRESOURCE@@QEAAJPEAPEAXI@Z
 *     DxgkLogInternalTriageEvent
 *     memset
 */

__int64 __fastcall DxgkpCreateSharedObjectFromHostDesc(
        struct ADAPTER_RENDER *a1,
        const unsigned __int8 *a2,
        struct _LIST_ENTRY **a3)
{
  DXGKEYEDMUTEX *v4; // r15
  const unsigned __int8 *v5; // r13
  int Object; // edi
  __int64 v7; // rdx
  __int64 v8; // r8
  __int64 v9; // r9
  struct DXGSHAREDRESOURCE *SharedResource; // r14
  unsigned int v11; // eax
  const unsigned __int8 *v12; // r15
  const unsigned __int8 *v13; // rsi
  SIZE_T v14; // rax
  unsigned __int64 v15; // kr00_8
  PVOID v16; // rax
  unsigned int v17; // eax
  PVOID v18; // rax
  __int64 v19; // rax
  const wchar_t *v20; // r9
  unsigned int v21; // eax
  PVOID v22; // rax
  unsigned int v23; // ecx
  unsigned int v24; // eax
  const unsigned __int8 *v25; // r13
  DXGADAPTERALLOCATION_VGPU *v26; // rax
  DXGADAPTERALLOCATION_VGPU *v27; // rax
  __int64 v28; // rdx
  __int64 v29; // r8
  DXGADAPTERALLOCATION_VGPU *v30; // r15
  unsigned int v31; // eax
  PVOID v32; // rax
  struct DXGSHAREDRESOURCE *v33; // r15
  struct DXGSHAREDRESOURCE **v34; // rcx
  int v35; // edi
  int v36; // eax
  struct DXGSYNCOBJECT *v37; // rsi
  DXGGLOBAL *Global; // rax
  int v39; // eax
  PERESOURCE *v40; // rax
  _LIST_ENTRY *v41; // rcx
  __int64 v43; // [rsp+28h] [rbp-D8h]
  __int64 v44; // [rsp+30h] [rbp-D0h]
  __int64 v45; // [rsp+38h] [rbp-C8h]
  struct _LIST_ENTRY *v46; // [rsp+50h] [rbp-B0h] BYREF
  DXGKEYEDMUTEX *v47; // [rsp+58h] [rbp-A8h]
  struct DXGKEYEDMUTEX *v48; // [rsp+60h] [rbp-A0h] BYREF
  struct DXGSYNCOBJECT *v49; // [rsp+68h] [rbp-98h] BYREF
  const unsigned __int8 *v50; // [rsp+70h] [rbp-90h]
  _QWORD v51[4]; // [rsp+78h] [rbp-88h] BYREF
  __int128 v52; // [rsp+98h] [rbp-68h]
  _DWORD v53[36]; // [rsp+B0h] [rbp-50h] BYREF
  unsigned int v55; // [rsp+158h] [rbp+58h]
  struct DXGSYNCOBJECT *v57; // [rsp+168h] [rbp+68h]

  v50 = a2;
  v57 = 0LL;
  v4 = 0LL;
  v49 = 0LL;
  v5 = a2;
  v47 = 0LL;
  Object = 0;
  v48 = 0LL;
  v46 = 0LL;
  SharedResource = DXGSHAREDRESOURCE::CreateSharedResource(a1, 0LL, 0);
  if ( !SharedResource )
  {
    WdLogSingleEntry0(6LL);
    WdLogGlobalForLineNumber = 14578;
    DxgkLogInternalTriageEvent(
      0LL,
      262145LL,
      0xFFFFFFFFLL,
      L"Failed to create shared resource for host shared resource",
      14578LL,
      0LL,
      0LL,
      0LL,
      0LL);
    Object = -1073741801;
LABEL_41:
    v37 = v57;
    goto LABEL_42;
  }
  v11 = *((_DWORD *)v5 + 18);
  v12 = a2 + 80;
  v13 = a2 + 92;
  if ( v11 > 1 )
  {
    v15 = v11;
    v14 = 8LL * v11;
    if ( !is_mul_ok(v15, 8uLL) )
    {
      v14 = -1LL;
    }
    v16 = operator new[](v14, 0x4B677844u, POOL_FLAG_PAGED);
    if ( !v16 )
    {
      WdLogSingleEntry0(3LL);
      v4 = v47;
      Object = -1073741801;
      WdLogGlobalForLineNumber = 14594;
      goto LABEL_41;
    }
    *((_QWORD *)SharedResource + 21) = v16;
  }
  *((_DWORD *)SharedResource + 3) = *(_DWORD *)v12;
  v17 = *((_DWORD *)v12 + 1);
  if ( v17 )
  {
    v18 = operator new(v17, v7, v8, v13);
    *((_QWORD *)SharedResource + 15) = v18;
    if ( !v18 )
    {
      WdLogSingleEntry0(6LL);
      v19 = 14610LL;
      v20 = L"Failed to allocate shared resource private driver data";
LABEL_12:
      WdLogGlobalForLineNumber = v19;
      DxgkLogInternalTriageEvent(0LL, 262145LL, 0xFFFFFFFFLL, v20, v19, 0LL, 0LL, 0LL, 0LL);
      v4 = v47;
      Object = -1073741801;
      goto LABEL_41;
    }
    *((_DWORD *)SharedResource + 32) = *((_DWORD *)v12 + 1);
    v13 += *((unsigned int *)v12 + 1);
  }
  v21 = *((_DWORD *)v12 + 2);
  if ( v21 )
  {
    v22 = operator new(v21, v7, v8, v13);
    *((_QWORD *)SharedResource + 13) = v22;
    if ( !v22 )
    {
      WdLogSingleEntry0(6LL);
      v19 = 14625LL;
      v20 = L"Failed to allocate shared resource runtime data";
      goto LABEL_12;
    }
    *((_DWORD *)SharedResource + 28) = *((_DWORD *)v12 + 2);
    v13 += *((unsigned int *)v12 + 2);
  }
  v23 = 0;
  while ( 1 )
  {
    v24 = *((_DWORD *)v5 + 18);
    v55 = v23;
    if ( v23 >= v24 )
    {
      break;
    }
    v25 = v13;
    v13 += 56;
    v26 = (DXGADAPTERALLOCATION_VGPU *)operator new(0x78uLL, 0x4B677844u, POOL_FLAG_PAGED);
    if ( !v26 || (v27 = DXGADAPTERALLOCATION_VGPU::DXGADAPTERALLOCATION_VGPU(v26), (v30 = v27) == 0LL) )
    {
      WdLogSingleEntry0(6LL);
      WdLogGlobalForLineNumber = 14642;
      DxgkLogInternalTriageEvent(
        0LL,
        262145LL,
        0xFFFFFFFFLL,
        L"Failed to allocate DXGADAPTERALLOCATION_VGPU object for shared host resource",
        14642LL,
        0LL,
        0LL,
        0LL,
        0LL);
      goto LABEL_51;
    }
    *((_DWORD *)v27 + 1) = *(_DWORD *)v25 | 0x20000;
    *((_OWORD *)v27 + 4) = *(_OWORD *)(v25 + 8);
    *((_OWORD *)v27 + 5) = *(_OWORD *)(v25 + 24);
    *((_OWORD *)v27 + 6) = *(_OWORD *)(v25 + 40);
    v31 = *((_DWORD *)v25 + 1);
    if ( v31 )
    {
      v32 = operator new(v31, v28, v29, v13);
      *((_QWORD *)v30 + 4) = v32;
      if ( !v32 )
      {
        WdLogSingleEntry0(6LL);
        v19 = 14655LL;
        v20 = L"Failed to allocate private driver data for DXGADAPTERALLOCATION_VGPU";
        goto LABEL_12;
      }
      *((_DWORD *)v30 + 10) = *((_DWORD *)v25 + 1);
      v13 += *((unsigned int *)v25 + 1);
    }
    v33 = (DXGADAPTERALLOCATION_VGPU *)((char *)v30 + 48);
    v34 = (struct DXGSHAREDRESOURCE **)*((_QWORD *)SharedResource + 18);
    if ( *v34 != (struct DXGSHAREDRESOURCE *)((char *)SharedResource + 136) )
    {
      __fastfail(3u);
    }
    v5 = v50;
    *((_QWORD *)v33 + 1) = v34;
    *(_QWORD *)v33 = (char *)SharedResource + 136;
    *v34 = v33;
    v23 = v55 + 1;
    *((_QWORD *)SharedResource + 18) = v33;
  }
  *((_DWORD *)SharedResource + 33) = v24;
  v35 = *((_DWORD *)v5 + 14);
  if ( !v35 )
  {
LABEL_34:
    if ( *((_DWORD *)v5 + 15) )
    {
      Global = DXGGLOBAL::GetGlobal();
      v39 = DXGGLOBAL::CreateKeyedMutex(
              Global,
              *(_QWORD *)v13,
              (struct _D3DKMT_CREATEKEYEDMUTEX2_FLAGS)1,
              *((_DWORD *)v5 + 15),
              &v48);
      Object = v39;
      if ( v39 < 0 )
      {
        WdLogSingleEntry1(3LL, v39);
        v4 = v48;
        WdLogGlobalForLineNumber = 14720;
        goto LABEL_41;
      }
      v4 = v48;
    }
    else
    {
      v4 = v47;
    }
    LODWORD(v45) = 0;
    LODWORD(v44) = 0;
    LOBYTE(v9) = 1;
    v51[0] = 48LL;
    v51[3] = 64LL;
    LODWORD(v43) = 48;
    v51[1] = 0LL;
    v51[2] = 0LL;
    v52 = 0LL;
    Object = ObCreateObject(
               1LL,
               (__int64)g_pDxgkSharedAllocationObjectType,
               (__int64)v51,
               v9,
               0LL,
               v43,
               v44,
               v45,
               (__int64)&v46);
    if ( Object >= 0 )
    {
      _InterlockedIncrement((volatile signed __int32 *)SharedResource + 16);
      v41 = (_LIST_ENTRY *)v48;
      v46[1].Flink = (_LIST_ENTRY *)SharedResource;
      v46[1].Blink = v41;
      v46[2].Flink = (_LIST_ENTRY *)v49;
      LODWORD(v46[2].Blink) = *((_DWORD *)v5 + 13);
      ADAPTER_RENDER::AddNtSharedAllocObject(a1, v46);
      goto LABEL_51;
    }
    WdLogSingleEntry0(2LL);
    WdLogGlobalForLineNumber = 14750;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Failed to create shared alloc object",
      14750LL,
      0LL,
      0LL,
      0LL,
      0LL);
    goto LABEL_41;
  }
  memset(v53, 0, 0x60uLL);
  v53[3] |= 3u;
  v53[2] = 3;
  v36 = CreateSynchronizationObjectInternal(0LL, 1, a1, (__int64)v53, 14, v35, &v49, 0LL, 0LL);
  Object = v36;
  if ( v36 >= 0 )
  {
    v57 = v49;
    goto LABEL_34;
  }
  WdLogSingleEntry1(3LL, v36);
  v37 = v49;
  v4 = v47;
  WdLogGlobalForLineNumber = 14691;
LABEL_42:
  if ( v46 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 14770;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"pSharedAllocObject == nullptr",
      14770LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  if ( SharedResource )
  {
    DXGSHAREDRESOURCE::ReleaseReference(SharedResource, 0LL, 0);
  }
  if ( v4 )
  {
    DXGKEYEDMUTEX::ReleaseReference(v4);
  }
  if ( v37 )
  {
    v40 = (PERESOURCE *)DXGGLOBAL::GetGlobal();
    DXGGLOBAL::DestroySyncObject(v40, v37, 0, 0);
  }
LABEL_51:
  *a3 = v46;
  return (unsigned int)Object;
}
