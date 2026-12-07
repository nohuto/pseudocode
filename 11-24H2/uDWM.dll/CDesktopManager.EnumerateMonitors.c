/*
 * XREFs of ?EnumerateMonitors@CDesktopManager@@AEAAJPEAPEAVCDWMDisplaySet@@@Z
 * Callers:
 *     ?CreateMonitorRenderTargets@CDesktopManager@@AEAAJXZ
 * Callees:
 *     ??0CDWMDisplaySet@@QEAA@XZ
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?AddMultipleAndSet@?$DynArrayImpl@$0A@@@IEAAJIIPEBX@Z
 *     ?Create@CDWMDXGIEnumeration@@SAJPEAPEAV1@@Z
 *     ?DisplayNoRef@CDWMDisplaySet@@QEBAPEBVCDWMDisplay@@I@Z
 *     ?Init@CDWMDisplaySet@@QEAAJPEBVCDWMDXGIEnumeration@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Release@CDWMDisplaySet@@QEBAXXZ
 *     ?Release@CDWMDXGIEnumeration@@QEBAKXZ
 *     ?ShrinkToSize@?$DynArrayImpl@$0A@@@IEAAXI@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     ModuleFailFastForHRESULT
 */

__int64 __fastcall CDesktopManager::EnumerateMonitors(CDesktopManager *this, struct CDWMDisplaySet **a2)
{
  signed __int32 v2; // ebx
  volatile signed __int32 *v4; // rax
  CDWMDXGIEnumeration **v5; // rsi
  CDWMDisplaySet *v6; // rcx
  const struct std::nothrow_t *v7; // rdx
  CDWMDisplaySet *v8; // rax
  CDWMDisplaySet *v9; // rax
  __int64 v10; // rcx
  unsigned int i; // r14d
  CDWMDisplaySet *v13; // rcx
  __int64 v14; // rcx
  __int64 v15; // rax
  __int64 v16; // r8
  unsigned int v17; // edx
  signed __int32 v18; // ebp
  unsigned int v19; // eax
  void *retaddr; // [rsp+48h] [rbp+0h]
  __int64 v21; // [rsp+50h] [rbp+8h] BYREF
  CDWMDisplaySet *v22; // [rsp+58h] [rbp+10h]

  v2 = 0;
  *a2 = (struct CDWMDisplaySet *)*((_QWORD *)this + 18);
  v4 = (volatile signed __int32 *)*((_QWORD *)this + 18);
  if ( v4 )
  {
    _InterlockedIncrement(v4);
  }
  v5 = (CDWMDXGIEnumeration **)((char *)this + 136);
  while ( 1 )
  {
    if ( *v5 )
    {
      CDWMDXGIEnumeration::Release(*v5);
      *v5 = 0LL;
    }
    v6 = (CDWMDisplaySet *)*((_QWORD *)this + 18);
    if ( v6 )
    {
      CDWMDisplaySet::Release(v6);
      *((_QWORD *)this + 18) = 0LL;
    }
    if ( (int)CDWMDXGIEnumeration::Create(v5) >= 0 )
    {
      v8 = (CDWMDisplaySet *)operator new[](0x70uLL, v7);
      v22 = v8;
      if ( !v8 )
      {
        *((_QWORD *)this + 18) = 0LL;
LABEL_19:
        v2 = -2147024882;
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, 0x8007000E, 0x479u, 0LL);
        goto LABEL_20;
      }
      v9 = CDWMDisplaySet::CDWMDisplaySet(v8);
      *((_QWORD *)this + 18) = v9;
      if ( !v9 )
      {
        goto LABEL_19;
      }
      v2 = CDWMDisplaySet::Init(v9, *v5);
    }
    if ( *v5 )
    {
      v10 = *((_QWORD *)*v5 + 2);
      if ( v10 )
      {
        if ( (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v10 + 104LL))(v10) )
        {
          break;
        }
      }
    }
  }
  if ( v2 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v2, 0x48Bu, 0LL);
    goto LABEL_20;
  }
  *((_DWORD *)this + 32) = 0;
  DynArrayImpl<0>::ShrinkToSize((__int64)this + 104, 8u);
  for ( i = 0; ; ++i )
  {
    v13 = (CDWMDisplaySet *)*((_QWORD *)this + 18);
    if ( i >= *((_DWORD *)v13 + 16) )
    {
      break;
    }
    v14 = *((_QWORD *)CDWMDisplaySet::DisplayNoRef(v13, i) + 11);
    v15 = *((unsigned int *)this + 32);
    v16 = *(_QWORD *)(v14 + 16);
    v17 = v15 + 1;
    v21 = v16;
    if ( (int)v15 + 1 < (unsigned int)v15 )
    {
      v2 = -2147024362;
      v19 = 179;
      v18 = -2147024362;
LABEL_28:
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v2, v19, 0LL);
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v18, 0x491u, 0LL);
LABEL_20:
      ModuleFailFastForHRESULT(v2, retaddr);
    }
    v18 = 0;
    if ( v17 <= *((_DWORD *)this + 31) )
    {
      *(_QWORD *)(*((_QWORD *)this + 13) + 8 * v15) = v16;
      *((_DWORD *)this + 32) = v17;
    }
    else
    {
      v18 = DynArrayImpl<0>::AddMultipleAndSet((__int64)this + 104, 8u, 1, &v21);
      v2 = v18;
      if ( v18 < 0 )
      {
        v19 = 190;
        goto LABEL_28;
      }
    }
    v2 = v18;
  }
  return (unsigned int)v2;
}
