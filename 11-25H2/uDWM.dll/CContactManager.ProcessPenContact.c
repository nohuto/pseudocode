/*
 * XREFs of ?ProcessPenContact@CContactManager@@IEAAJIUtagPOINT@@PEBUtagRECT@@W4tagDIGITIZER_CONTACT_TYPE@@K_K@Z
 * Callers:
 *     ?OnContact@CContactManager@@QEAAJPEBUMILCMD_DWM_REDIRECTION_NATURALINPUTCONTACT@@@Z
 *     ?OnMultiContact@CContactManager@@QEAAJPEBUMILCMD_DWM_REDIRECTION_NATURALINPUTMULTICONTACT@@@Z
 * Callees:
 *     ?AddMultipleAndSet@?$DynArray@UCPenContact@@$0A@@@QEAAJPEFBUCPenContact@@I@Z
 *     ?LoadPenResources@CContactManager@@AEAAXXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Release@CBaseObject@@QEAAKXZ
 *     ?RemoveAt@?$DynArray@UCPenContact@@$0A@@@QEAAJI@Z
 *     ?RemoveFromTouchNode@CContactManager@@AEAAJ_KPEAVCVisual@@@Z
 *     ?StartPenBarrelVisual@CContactManager@@AEAAJPEAUCPenContact@@_K@Z
 *     ?Stop@CPenBarrelKeyVisual@@UEAAXXZ
 *     ?Update@CPenBarrelKeyVisual@@QEAAJPEBUtagPOINT@@K@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CContactManager::ProcessPenContact(
        __int64 a1,
        int a2,
        struct tagPOINT a3,
        __int64 a4,
        int a5,
        unsigned int a6,
        unsigned __int64 a7)
{
  CContactManager *v10; // rcx
  unsigned __int32 v11; // r15d
  unsigned int v12; // ebp
  __int64 v13; // r8
  _QWORD *v14; // r14
  __int64 *v15; // rbx
  void (__fastcall *v16)(CPenBarrelKeyVisual *); // rax
  CContactManager *v17; // rcx
  __int64 *v18; // rbx
  void (__fastcall *v19)(CPenBarrelKeyVisual *); // rax
  CContactManager *v20; // rcx
  CPenBarrelKeyVisual *v22; // rcx
  signed __int32 started; // eax
  _DWORD v24[2]; // [rsp+30h] [rbp-58h] BYREF
  __int128 v25; // [rsp+38h] [rbp-50h]
  int v26; // [rsp+48h] [rbp-40h]
  struct tagPOINT v27; // [rsp+4Ch] [rbp-3Ch]
  int v28; // [rsp+54h] [rbp-34h]
  struct tagPOINT v29; // [rsp+A0h] [rbp+18h] BYREF
  _RTL_CRITICAL_SECTION *v30; // [rsp+A8h] [rbp+20h]

  v29 = a3;
  v30 = &CDesktopManager::s_csDwmInstance;
  EnterCriticalSection(&CDesktopManager::s_csDwmInstance);
  v11 = 0;
  v12 = -1;
  v13 = 0LL;
  v14 = (_QWORD *)(a1 + 88);
  while ( (unsigned int)v13 < *(_DWORD *)(a1 + 112) )
  {
    v10 = (CContactManager *)(5 * v13);
    if ( *(_DWORD *)(*v14 + 40 * v13) == a2 )
    {
      v12 = v13;
      break;
    }
    v13 = (unsigned int)(v13 + 1);
  }
  if ( (v12 & 0x80000000) != 0 )
  {
    if ( !*(_QWORD *)(a1 + 40) )
    {
      CContactManager::LoadPenResources((CContactManager *)a1);
    }
    v28 = 0;
    v24[0] = a2;
    v24[1] = a6;
    v25 = 0LL;
    v26 = -1;
    v27 = a3;
    started = CContactManager::StartPenBarrelVisual(v10, (struct CPenContact *)v24, a7);
    v11 = started;
    if ( started < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, started, 0x59Eu, 0LL);
    }
    else
    {
      DynArray<CPenContact,0>::AddMultipleAndSet(a1 + 88, (__int64)v24);
    }
  }
  else if ( a5 == 3 )
  {
    _mm_lfence();
    v15 = *(__int64 **)(*v14 + 40LL * v12 + 8);
    if ( v15 )
    {
      v16 = *(void (__fastcall **)(CPenBarrelKeyVisual *))(*v15 + 208);
      if ( v16 == CPenBarrelKeyVisual::Stop )
      {
        CPenBarrelKeyVisual::Stop((CPenBarrelKeyVisual *)v15);
      }
      else
      {
        v16((CPenBarrelKeyVisual *)v15);
      }
      CContactManager::RemoveFromTouchNode(v17, v15[31], (struct CVisualProxy **)v15);
      CBaseObject::Release((CBaseObject *)v15);
    }
    v18 = *(__int64 **)(*(_QWORD *)(a1 + 88) + 40LL * v12 + 16);
    if ( v18 )
    {
      v19 = *(void (__fastcall **)(CPenBarrelKeyVisual *))(*v18 + 208);
      if ( v19 == CPenBarrelKeyVisual::Stop )
      {
        CPenBarrelKeyVisual::Stop((CPenBarrelKeyVisual *)v18);
      }
      else
      {
        v19((CPenBarrelKeyVisual *)v18);
      }
      CContactManager::RemoveFromTouchNode(v20, v18[31], (struct CVisualProxy **)v18);
      CBaseObject::Release((CBaseObject *)v18);
    }
    DynArray<CPenContact,0>::RemoveAt((__int64 *)(a1 + 88), v12);
  }
  else
  {
    v22 = *(CPenBarrelKeyVisual **)(*v14 + 40LL * v12 + 8);
    if ( v22 )
    {
      CPenBarrelKeyVisual::Update(v22, &v29, a6);
    }
    *(struct tagPOINT *)(*(_QWORD *)(a1 + 88) + 40LL * v12 + 28) = a3;
  }
  LeaveCriticalSection(&CDesktopManager::s_csDwmInstance);
  return v11;
}
