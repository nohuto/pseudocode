/*
 * XREFs of ?StartWorkItem@CFrameTaskManager@@UEAAJPEAUIFrameWorkItem@@AEBU_GUID@@H@Z @ 0x1800A61C0
 * Callers:
 *     <none>
 * Callees:
 *     DSA_InsertItem @ 0x180037438 (DSA_InsertItem.c)
 *     DSA_Create @ 0x180037588 (DSA_Create.c)
 *     DSA_DeleteItem @ 0x180047608 (DSA_DeleteItem.c)
 *     ?_EnsureTaskScheduler@CFrameTaskManager@@AEAAJXZ @ 0x1800A64F8 (-_EnsureTaskScheduler@CFrameTaskManager@@AEAAJXZ.c)
 *     ??0CFrameTask@@QEAA@PEAUIStream@@PEAUIFrameWorkItem@@@Z @ 0x1800A6550 (--0CFrameTask@@QEAA@PEAUIStream@@PEAUIFrameWorkItem@@@Z.c)
 *     ?Release@CRunnableTask@@UEAAKXZ @ 0x1800A6600 (-Release@CRunnableTask@@UEAAKXZ.c)
 *     ?OperationEvent@CPerfTrackProvider@@UEAAJPEBGW4TRACKOPERATIONTYPE@@W4TRACKOPERATIONEVENT@@@Z @ 0x1800A6700 (-OperationEvent@CPerfTrackProvider@@UEAAJPEBGW4TRACKOPERATIONTYPE@@W4TRACKOPERATIONEVENT@@@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180236C4C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CFrameTaskManager::StartWorkItem(
        CFrameTaskManager *pUnk,
        struct IFrameWorkItem *a2,
        const struct _GUID *a3,
        char a4)
{
  struct IFrameWorkItem *v6; // r12
  HRESULT v8; // ebx
  CFrameTask *v9; // rax
  CFrameTask *v10; // rax
  int v11; // r13d
  CRunnableTask *v12; // rdi
  struct IUnknownVtbl *v13; // rbx
  int v14; // ebx
  struct IUnknownVtbl *v15; // rcx
  _QWORD *v16; // r14
  __int64 v17; // rax
  IUnknown *v18; // rcx
  void (__fastcall *v19)(void *, const wchar_t *, _QWORD, __int64); // rax
  __int128 v20; // xmm0
  struct IUnknownVtbl *v21; // rcx
  unsigned int (__fastcall *v22)(CRunnableTask *__hidden); // rax
  IUnknown *v24; // rcx
  void (__fastcall *v25)(void *, const wchar_t *, _QWORD, _QWORD); // rax
  struct IUnknownVtbl *v26; // rax
  void *ppvOut; // [rsp+40h] [rbp-40h] BYREF
  LPSTREAM ppStm; // [rsp+48h] [rbp-38h] BYREF
  struct IFrameWorkItem *v29; // [rsp+58h] [rbp-28h]
  struct IFrameWorkItem *pitem; // [rsp+60h] [rbp-20h] BYREF
  __int128 v31; // [rsp+68h] [rbp-18h]

  v29 = a2;
  v6 = a2;
  v8 = CFrameTaskManager::_EnsureTaskScheduler(pUnk);
  if ( v8 >= 0 )
  {
    if ( *((_QWORD *)pUnk + 5) || (v26 = (struct IUnknownVtbl *)DSA_Create(24, 1), (*((_QWORD *)pUnk + 5) = v26) != 0LL) )
    {
      ppStm = 0LL;
      v8 = CoMarshalInterThreadInterfaceInStream(&IID_IFrameTaskManager, (LPUNKNOWN)pUnk, &ppStm);
      if ( v8 >= 0 )
      {
        v9 = (CFrameTask *)operator new(0x58uLL, (const struct std::nothrow_t *)&std::nothrow);
        if ( v9 && (v10 = CFrameTask::CFrameTask(v9, ppStm, v6)) != 0LL )
        {
          v11 = 2;
          v12 = v10;
          if ( (a4 & 1) != 0 )
          {
            v13 = (struct IUnknownVtbl *)*((_QWORD *)pUnk + 5);
            v11 = 6;
            if ( v13 )
            {
              v14 = LODWORD(v13->QueryInterface) - 1;
              if ( v14 >= 0 )
              {
                do
                {
                  v15 = (struct IUnknownVtbl *)*((_QWORD *)pUnk + 5);
                  v16 = 0LL;
                  if ( v15 && v14 < SLODWORD(v15->QueryInterface) )
                    v16 = (_QWORD *)((char *)v15->AddRef + (unsigned int)(HIDWORD(v15->Release) * v14));
                  v17 = v16[1] - *(_QWORD *)&a3->Data1;
                  if ( !v17 )
                    v17 = v16[2] - *(_QWORD *)a3->Data4;
                  if ( !v17 )
                  {
                    (*(void (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)*v16 + 32LL))(*v16, 0LL);
                    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v16 + 16LL))(*v16);
                    DSA_DeleteItem(*((HDSA *)pUnk + 5), v14);
                    v18 = (IUnknown *)*((_QWORD *)pUnk + 2);
                    ppvOut = 0LL;
                    if ( IUnknown_QueryService(
                           v18,
                           &IID_ITrackEvents,
                           &GUID_f002a70d_e74b_4721_9243_5704338cfc2f,
                           &ppvOut) >= 0 )
                    {
                      v19 = *(void (__fastcall **)(void *, const wchar_t *, _QWORD, __int64))(*(_QWORD *)ppvOut + 24LL);
                      if ( (char *)v19 == (char *)CPerfTrackProvider::OperationEvent )
                        CPerfTrackProvider::OperationEvent(ppvOut, L"DUIWorkItem", 0LL, 1LL);
                      else
                        v19(ppvOut, L"DUIWorkItem", 0LL, 1LL);
                      (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
                    }
                  }
                  --v14;
                }
                while ( v14 >= 0 );
                v6 = v29;
              }
            }
          }
          v8 = (*(__int64 (__fastcall **)(struct IUnknownVtbl *, CRunnableTask *, const struct _GUID *, _QWORD, int, int))(**((_QWORD **)pUnk + 4) + 56LL))(
                 *((struct IUnknownVtbl **)pUnk + 4),
                 v12,
                 a3,
                 0LL,
                 0x10000000,
                 v11);
          if ( v8 >= 0 )
          {
            v20 = (__int128)*a3;
            v21 = (struct IUnknownVtbl *)*((_QWORD *)pUnk + 5);
            pitem = v6;
            v31 = v20;
            if ( DSA_InsertItem((HDSA)v21, 0x7FFFFFFF, &pitem) == -1 )
            {
              v8 = -2147024882;
            }
            else
            {
              v8 = 0;
              (*(void (__fastcall **)(struct IFrameWorkItem *))(*(_QWORD *)v6 + 8LL))(v6);
              v24 = (IUnknown *)*((_QWORD *)pUnk + 2);
              ppvOut = 0LL;
              if ( IUnknown_QueryService(v24, &IID_ITrackEvents, &GUID_f002a70d_e74b_4721_9243_5704338cfc2f, &ppvOut) >= 0 )
              {
                v25 = *(void (__fastcall **)(void *, const wchar_t *, _QWORD, _QWORD))(*(_QWORD *)ppvOut + 24LL);
                if ( (char *)v25 == (char *)CPerfTrackProvider::OperationEvent )
                  CPerfTrackProvider::OperationEvent(ppvOut, L"DUIWorkItem", 0LL, 0LL);
                else
                  v25(ppvOut, L"DUIWorkItem", 0LL, 0LL);
                (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
              }
            }
          }
          v22 = *(unsigned int (__fastcall **)(CRunnableTask *__hidden))(*(_QWORD *)v12 + 16LL);
          if ( v22 == CRunnableTask::Release )
            CRunnableTask::Release(v12);
          else
            v22(v12);
        }
        else
        {
          v8 = -2147024882;
        }
        ((void (__fastcall *)(LPSTREAM))ppStm->lpVtbl->Release)(ppStm);
      }
    }
    else
    {
      return (unsigned int)-2147024882;
    }
  }
  return (unsigned int)v8;
}
