/*
 * XREFs of ?ndisBindGetFilterDriver@@YA?AV?$KRef@UNDIS_BIND_FILTER_DRIVER@@@@PEBU_GUID@@_N@Z
 * Callers:
 *     ?BuildFilterLink@BindStack@Ndis@@AEAA?AV?$unique_ptr@UNDIS_BIND_FILTER_LINK@@U?$default_delete@UNDIS_BIND_FILTER_LINK@@@wistd@@@wistd@@PEBU_GUID@@K@Z
 *     NdisFRegisterFilterDriver
 * Callees:
 *     ??$allocate@$$V@?$KRef@UNDIS_BIND_FILTER_DRIVER@@@@QEAA_NXZ
 *     ??1KLockHolder@@QEAA@XZ
 *     ?grow@?$KArray@V?$KRef@UNDIS_BIND_FILTER_DRIVER@@@@$00@Rtl@@AEAA_N_K@Z
 *     ?ndisBindReadFilterDriverConfiguration@@YA_NPEAUNDIS_BIND_FILTER_DRIVER@@@Z
 *     ?unref@?$KRef@UNDIS_BIND_FILTER_DRIVER@@@@AEAAXXZ
 */

struct NDIS_BIND_FILTER_DRIVER **__fastcall ndisBindGetFilterDriver(
        struct NDIS_BIND_FILTER_DRIVER **a1,
        _GUID *a2,
        char a3)
{
  unsigned __int64 *v3; // rbx
  PULONG_PTR v7; // rsi
  unsigned __int64 v8; // rdi
  __int64 v9; // rbp
  __int64 v10; // rbx
  __int64 v11; // rcx
  KRef<NDIS_BIND_FILTER_DRIVER> *v12; // rcx
  KRef<NDIS_BIND_FILTER_DRIVER> *v14; // rcx
  struct NDIS_BIND_FILTER_DRIVER *v15; // rbx
  struct NDIS_BIND_FILTER_DRIVER *v16; // rcx
  PULONG_PTR v17; // rdi
  struct NDIS_BIND_FILTER_DRIVER *v18; // rax
  struct NDIS_BIND_FILTER_DRIVER *v19; // [rsp+20h] [rbp-48h] BYREF
  KLockHolder v20; // [rsp+28h] [rbp-40h] BYREF
  struct NDIS_BIND_FILTER_DRIVER *v21; // [rsp+88h] [rbp+20h] BYREF

  v3 = qword_1401220F8;
  v20.m_Lock = (KPushLockBase *)qword_1401220F8;
  KeEnterCriticalRegion();
  v20.m_Region.m_Entered = 1;
  ExAcquirePushLockExclusiveEx(v3, 0);
  v7 = qword_1401220F8;
  v20.m_State = Exclusive;
  v8 = 0LL;
  v9 = *((unsigned int *)qword_1401220F8 + 7);
  while ( v8 != v9 )
  {
    if ( v8 >= *((unsigned int *)v7 + 7) )
    {
      __fastfail(5u);
    }
    v10 = *(_QWORD *)(v7[4] + 8 * v8);
    v19 = (struct NDIS_BIND_FILTER_DRIVER *)v10;
    if ( v10 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v10 + 64));
    }
    v11 = *(_QWORD *)(v10 + 24) - *(_QWORD *)&a2->Data1;
    if ( !v11 )
    {
      v11 = *(_QWORD *)(v10 + 32) - *(_QWORD *)a2->Data4;
    }
    if ( !v11 )
    {
      if ( a3 && !ndisBindReadFilterDriverConfiguration(v19) )
      {
        v14 = (KRef<NDIS_BIND_FILTER_DRIVER> *)&v19;
        goto LABEL_23;
      }
      v19 = 0LL;
      v12 = (KRef<NDIS_BIND_FILTER_DRIVER> *)&v19;
      *a1 = (struct NDIS_BIND_FILTER_DRIVER *)v10;
LABEL_11:
      KRef<NDIS_BIND_FILTER_DRIVER>::unref(v12);
      ExReleasePushLockExclusiveEx((PULONG_PTR)v20.m_Lock, 0);
      KeLeaveCriticalRegion();
      return a1;
    }
    KRef<NDIS_BIND_FILTER_DRIVER>::unref((KRef<NDIS_BIND_FILTER_DRIVER> *)&v19);
    ++v8;
  }
  v21 = 0LL;
  if ( !KRef<NDIS_BIND_FILTER_DRIVER>::allocate<>((__int64 *)&v21) )
  {
    *a1 = 0LL;
    v12 = (KRef<NDIS_BIND_FILTER_DRIVER> *)&v21;
    goto LABEL_11;
  }
  v15 = v21;
  v16 = v21;
  v21->Guid = *a2;
  if ( ndisBindReadFilterDriverConfiguration(v16)
    && (v17 = qword_1401220F8,
        Rtl::KArray<KRef<NDIS_BIND_FILTER_DRIVER>,1>::grow(
          (unsigned int *)qword_1401220F8 + 6,
          (unsigned int)(*((_DWORD *)qword_1401220F8 + 7) + 1))) )
  {
    *(_QWORD *)(v17[4] + 8LL * *((unsigned int *)v17 + 7)) = v15;
    _InterlockedIncrement((volatile signed __int32 *)&v15[1].DriverReady);
    v18 = v21;
    v14 = (KRef<NDIS_BIND_FILTER_DRIVER> *)&v21;
    ++*((_DWORD *)v17 + 7);
    *a1 = v18;
    v21 = 0LL;
  }
  else
  {
    v14 = (KRef<NDIS_BIND_FILTER_DRIVER> *)&v21;
LABEL_23:
    *a1 = 0LL;
  }
  KRef<NDIS_BIND_FILTER_DRIVER>::unref(v14);
  KLockHolder::~KLockHolder(&v20);
  return a1;
}
