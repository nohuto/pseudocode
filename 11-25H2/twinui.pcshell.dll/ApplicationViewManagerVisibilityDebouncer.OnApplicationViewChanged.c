/*
 * XREFs of ?OnApplicationViewChanged@ApplicationViewManagerVisibilityDebouncer@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1ApplicationViewManagerNotification@ApplicationViewManagerVisibilityDebouncer@@QEAA@XZ
 *     ?_EnsureCapacity@?$CTSimpleArray@UApplicationViewManagerNotification@ApplicationViewManagerVisibilityDebouncer@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UApplicationViewManagerNotification@ApplicationViewManagerVisibilityDebouncer@@@@V?$CSimpleArrayStandardCompareHelper@UApplicationViewManagerNotification@ApplicationViewManagerVisibilityDebouncer@@@@V?$CSimpleArrayStandardMergeHelper@UApplicationViewManagerNotification@ApplicationViewManagerVisibilityDebouncer@@@@@@QEAAJ_K0@Z
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?ProcessPendingNotifications@ApplicationViewManagerVisibilityDebouncer@@AEAAJXZ
 *     ?RemoveAt@?$CTSimpleArray@UApplicationViewManagerNotification@ApplicationViewManagerVisibilityDebouncer@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UApplicationViewManagerNotification@ApplicationViewManagerVisibilityDebouncer@@@@V?$CSimpleArrayStandardCompareHelper@UApplicationViewManagerNotification@ApplicationViewManagerVisibilityDebouncer@@@@V?$CSimpleArrayStandardMergeHelper@UApplicationViewManagerNotification@ApplicationViewManagerVisibilityDebouncer@@@@@@QEAAJ_K@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall ApplicationViewManagerVisibilityDebouncer::OnApplicationViewChanged(
        __int64 a1,
        struct IUnknown *a2,
        int a3,
        __int64 a4)
{
  int v5; // r13d
  __int64 *v7; // rsi
  RTL_SRWLOCK *v8; // r15
  void *v9; // r8
  ULONGLONG TickCount64; // r12
  int v11; // ebx
  __int64 v12; // rdx
  __int64 v13; // rdx
  __int64 v14; // rdx
  __int64 v15; // rbx
  __int64 v17; // rdx
  __int64 v18; // rbx
  char v19; // bl
  unsigned __int64 v20; // r13
  __int64 v21; // rbx
  char v22; // r12
  unsigned __int64 v23; // rbx
  bool v24; // zf
  __int64 v25; // [rsp+28h] [rbp-89h]
  struct IUnknown *v26; // [rsp+30h] [rbp-81h] BYREF
  int v27; // [rsp+38h] [rbp-79h]
  __int64 v28[2]; // [rsp+40h] [rbp-71h] BYREF
  __int64 v29; // [rsp+50h] [rbp-61h] BYREF
  int v30; // [rsp+58h] [rbp-59h]
  __int64 v31[2]; // [rsp+60h] [rbp-51h] BYREF
  unsigned __int64 v32; // [rsp+70h] [rbp-41h]
  __int64 *v33; // [rsp+78h] [rbp-39h]
  struct IUnknown **v34; // [rsp+80h] [rbp-31h]
  __int64 v35; // [rsp+88h] [rbp-29h]
  __int64 v36; // [rsp+90h] [rbp-21h]
  __int64 v37; // [rsp+98h] [rbp-19h]
  __int64 v38; // [rsp+A0h] [rbp-11h]
  struct IUnknown *v39; // [rsp+A8h] [rbp-9h] BYREF
  int v40; // [rsp+B0h] [rbp-1h]
  int v41; // [rsp+B4h] [rbp+3h]
  _QWORD v42[10]; // [rsp+B8h] [rbp+7h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+110h] [rbp+5Fh]

  v5 = a3;
  v7 = (__int64 *)(a1 + 64);
  v8 = (RTL_SRWLOCK *)(a1 + 104);
  AcquireSRWLockExclusive((PSRWLOCK)(a1 + 104));
  v42[2] = v8;
  if ( !v5 )
  {
    v21 = 0LL;
    v38 = 0LL;
    v35 = 0LL;
    v36 = 0LL;
    v37 = 0LL;
    v32 = 0LL;
    v20 = 0LL;
    v25 = 0LL;
    v22 = 1;
    while ( 1 )
    {
      if ( v20 >= v7[1] )
      {
        v22 = 0;
        v23 = v32;
        goto LABEL_35;
      }
      v29 = 0LL;
      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v29);
      v30 = v36;
      v31[0] = 0LL;
      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(v31);
      v31[1] = v21;
      v33 = &v29;
      v18 = *v7;
      v26 = *(struct IUnknown **)(v25 + *v7);
      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v26);
      v27 = *(_DWORD *)(v25 + v18 + 8);
      v28[0] = *(_QWORD *)(v25 + v18 + 16);
      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(v28);
      v28[1] = *(_QWORD *)(v25 + v18 + 24);
      v34 = &v26;
      if ( v27 != 1 )
      {
        goto LABEL_31;
      }
      if ( (unsigned int)SHIsSameObject(v26, a2) )
      {
        v19 = 1;
      }
      else
      {
LABEL_31:
        v19 = 0;
      }
      ApplicationViewManagerVisibilityDebouncer::ApplicationViewManagerNotification::~ApplicationViewManagerNotification((ApplicationViewManagerVisibilityDebouncer::ApplicationViewManagerNotification *)&v26);
      ApplicationViewManagerVisibilityDebouncer::ApplicationViewManagerNotification::~ApplicationViewManagerNotification((ApplicationViewManagerVisibilityDebouncer::ApplicationViewManagerNotification *)&v29);
      if ( v19 )
      {
        break;
      }
      ++v20;
      v25 += 32LL;
      v21 = v38;
    }
    v23 = v20;
LABEL_35:
    if ( v22 )
    {
      CTSimpleArray<ApplicationViewManagerVisibilityDebouncer::ApplicationViewManagerNotification,4294967294,CTPolicyCoTaskMem<ApplicationViewManagerVisibilityDebouncer::ApplicationViewManagerNotification>,CSimpleArrayStandardCompareHelper<ApplicationViewManagerVisibilityDebouncer::ApplicationViewManagerNotification>,CSimpleArrayStandardMergeHelper<ApplicationViewManagerVisibilityDebouncer::ApplicationViewManagerNotification>>::RemoveAt(
        v7,
        v23);
      v24 = v23 == 0;
      v15 = a1;
      if ( v24 )
      {
        Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)(a1 + 168));
      }
      goto LABEL_19;
    }
    v5 = a3;
  }
  v39 = a2;
  if ( a2 )
  {
    ((void (__fastcall *)(struct IUnknown *))a2->lpVtbl->AddRef)(a2);
  }
  v40 = v5;
  v41 = 0;
  v42[0] = a4;
  if ( a4 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a4 + 8LL))(a4);
  }
  TickCount64 = GetTickCount64();
  v42[1] = TickCount64;
  v11 = 0;
  v12 = v7[1];
  if ( v12 != v7[3]
    || (v11 = CTSimpleArray<ApplicationViewManagerVisibilityDebouncer::ApplicationViewManagerNotification,4294967294,CTPolicyCoTaskMem<ApplicationViewManagerVisibilityDebouncer::ApplicationViewManagerNotification>,CSimpleArrayStandardCompareHelper<ApplicationViewManagerVisibilityDebouncer::ApplicationViewManagerNotification>,CSimpleArrayStandardMergeHelper<ApplicationViewManagerVisibilityDebouncer::ApplicationViewManagerNotification>>::_EnsureCapacity(
                (__int64)v7,
                v12 + 1,
                v9),
        v11 >= 0) )
  {
    v13 = v7[1];
    v7[1] = v13 + 1;
    v14 = *v7 + 32 * v13;
    if ( v14 )
    {
      *(_QWORD *)v14 = 0LL;
      if ( (struct IUnknown **)v14 != &v39 )
      {
        *(_QWORD *)v14 = a2;
        a2 = 0LL;
      }
      *(_DWORD *)(v14 + 8) = v5;
      *(_QWORD *)(v14 + 16) = 0LL;
      if ( (_QWORD *)(v14 + 16) != v42 )
      {
        *(_QWORD *)(v14 + 16) = a4;
        a4 = 0LL;
      }
      *(_QWORD *)(v14 + 24) = TickCount64;
    }
  }
  if ( a4 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a4 + 16LL))(a4);
  }
  if ( a2 )
  {
    ((void (__fastcall *)(struct IUnknown *))a2->lpVtbl->Release)(a2);
  }
  if ( v11 < 0 )
  {
    v17 = 239LL;
    goto LABEL_24;
  }
  v15 = a1;
LABEL_19:
  v11 = ApplicationViewManagerVisibilityDebouncer::ProcessPendingNotifications((ApplicationViewManagerVisibilityDebouncer *)(v15 - 8));
  if ( v11 >= 0 )
  {
    goto LABEL_20;
  }
  v17 = 241LL;
LABEL_24:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v17,
    (__int64)"pcshell\\twinui\\appviewmanager\\lib\\appviewmanagervisibilitydebouncer.cpp",
    (const char *)(unsigned int)v11);
LABEL_20:
  if ( v8 )
  {
    ReleaseSRWLockExclusive(v8);
  }
  return (unsigned int)v11;
}
