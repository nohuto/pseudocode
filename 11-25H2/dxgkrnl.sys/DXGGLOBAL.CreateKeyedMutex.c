/*
 * XREFs of ?CreateKeyedMutex@DXGGLOBAL@@QEAAJ_KU_D3DKMT_CREATEKEYEDMUTEX2_FLAGS@@IPEAPEAVDXGKEYEDMUTEX@@@Z
 * Callers:
 *     ?CreateAndOpenKeyedMutex@DXGGLOBAL@@QEAAJ_KPEAPEAVDXGKEYEDMUTEX@@PEAIPEAXIU_D3DKMT_CREATEKEYEDMUTEX2_FLAGS@@@Z
 *     ?DxgkpCreateSharedObjectFromHostDesc@@YAJPEAVADAPTER_RENDER@@PEBEPEAPEAU_DXGSHAREDALLOCOBJECT@@@Z
 *     DxgkCreateKeyedMutex2
 * Callees:
 *     ??2@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ??_GDXGKEYEDMUTEX@@QEAAPEAXI@Z
 *     ?Acquire@DXGFASTMUTEX@@QEAAXXZ
 *     ?AcquireReference@DXGKEYEDMUTEX@@QEAAXXZ
 *     ?Initialize@DXGKEYEDMUTEX@@QEAAJI@Z
 *     ?Release@DXGFASTMUTEX@@QEAAXXZ
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DXGGLOBAL::CreateKeyedMutex(
        DXGGLOBAL *this,
        __int64 a2,
        struct _D3DKMT_CREATEKEYEDMUTEX2_FLAGS a3,
        int a4,
        struct DXGKEYEDMUTEX **a5)
{
  _QWORD *v9; // rax
  DXGKEYEDMUTEX *v10; // rdi
  DXGKEYEDMUTEX *v11; // rcx
  _QWORD *v12; // rax
  int v13; // ebx
  DXGKEYEDMUTEX **v14; // rax
  __int64 v15; // rcx

  if ( !a5 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 4936;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"ppKeyedMutex != NULL", 4936LL, 0LL, 0LL, 0LL, 0LL);
  }
  *a5 = 0LL;
  v9 = operator new(0xB8uLL, 0x4B677844u, POOL_FLAG_NON_PAGED);
  v10 = (DXGKEYEDMUTEX *)v9;
  if ( v9 )
  {
    v9[2] = this;
    *(_OWORD *)v9 = 0LL;
    v9[3] = 0LL;
    *((_DWORD *)v9 + 8) = 0;
    v11 = (DXGKEYEDMUTEX *)v9;
    v9[7] = 1LL;
    v9[8] = 0LL;
    v9[9] = a2;
    v9[10] = a2;
    v9[11] = 0LL;
    v9[15] = 0LL;
    v9[16] = 0LL;
    v9[17] = 0LL;
    *((_DWORD *)v9 + 36) = 0;
    *((_DWORD *)v9 + 37) = 34;
    *((_DWORD *)v9 + 38) = 77;
    v9[20] = 0LL;
    *((_DWORD *)v9 + 42) = 0;
    *((struct _D3DKMT_CREATEKEYEDMUTEX2_FLAGS *)v9 + 43) = a3;
    *((_BYTE *)v9 + 176) = 0;
    v12 = v9 + 12;
    v12[1] = v12;
    *v12 = v12;
    *((_QWORD *)v10 + 6) = (char *)v10 + 40;
    *((_QWORD *)v10 + 5) = (char *)v10 + 40;
    v13 = DXGKEYEDMUTEX::Initialize(v11, a4);
    if ( v13 < 0 )
    {
      DXGKEYEDMUTEX::`scalar deleting destructor'(v10);
    }
    else
    {
      DXGKEYEDMUTEX::AcquireReference(v10);
      DXGFASTMUTEX::Acquire((DXGGLOBAL *)((char *)this + 608));
      v14 = (DXGKEYEDMUTEX **)((char *)this + 656);
      v15 = *((_QWORD *)this + 82);
      if ( *(DXGGLOBAL **)(v15 + 8) != (DXGGLOBAL *)((char *)this + 656) )
      {
        __fastfail(3u);
      }
      *(_QWORD *)v10 = v15;
      *((_QWORD *)v10 + 1) = v14;
      *(_QWORD *)(v15 + 8) = v10;
      *v14 = v10;
      DXGFASTMUTEX::Release((DXGGLOBAL *)((char *)this + 608));
      *a5 = v10;
    }
  }
  else
  {
    v13 = -1073741801;
    WdLogSingleEntry1(6LL, -1073741801LL);
    WdLogGlobalForLineNumber = 4951;
    DxgkLogInternalTriageEvent(
      0LL,
      262145LL,
      0xFFFFFFFFLL,
      L"Out of memory allocating DXGKEYEDMUTEX class, returning 0x%I64x",
      -1073741801LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  return (unsigned int)v13;
}
