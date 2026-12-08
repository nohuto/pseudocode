/*
 * XREFs of ?CreateProtectedSession@ADAPTER_DISPLAY@@QEAAJPEAPEAVDXGSYNCOBJECT@@PEAPEAXI1IPEAPEAVDXGPROTECTEDSESSION@@@Z
 * Callers:
 *     DxgkCreateProtectedSession
 * Callees:
 *     ??0DXGPROTECTEDSESSIONMUTEX@@QEAA@PEAVADAPTER_DISPLAY@@_N@Z
 *     ??1DXGPROCESSCOPYPROTECTIONMUTEX@@QEAA@XZ
 *     ??2?$DXGQUOTAALLOCATOR@$0BAA@$0ELGHHIEE@@@SAPEAX_K@Z
 *     ??_GDXGPROTECTEDSESSION@@QEAAPEAXI@Z
 *     ?Initialize@DXGPROTECTEDSESSION@@QEAAJPEAPEAVDXGSYNCOBJECT@@PEAPEAXI1I@Z
 *     ?IsCoreResourceSharedOwner@DXGADAPTER@@QEBAEXZ
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall ADAPTER_DISPLAY::CreateProtectedSession(
        DXGADAPTER **this,
        struct DXGSYNCOBJECT **a2,
        void **a3,
        UINT a4,
        void **a5,
        unsigned int a6,
        struct DXGPROTECTEDSESSION **a7)
{
  _EX_RUNDOWN_REF *v11; // rax
  DXGADAPTER **v12; // rbx
  int v13; // ebp
  DXGADAPTER **v15; // rax
  DXGADAPTER *v16; // rcx
  _BYTE v17[16]; // [rsp+50h] [rbp-28h] BYREF

  if ( !DXGADAPTER::IsCoreResourceSharedOwner(this[2]) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 864;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"GetAdapter()->IsCoreResourceSharedOwner()",
      864LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  if ( !a7 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 866;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"ppProtectedSession", 866LL, 0LL, 0LL, 0LL, 0LL);
  }
  *a7 = 0LL;
  v11 = (_EX_RUNDOWN_REF *)DXGQUOTAALLOCATOR<256,1265072196>::operator new(0xA0uLL);
  v12 = (DXGADAPTER **)v11;
  if ( v11 )
  {
    v11[2].Count = (ULONG_PTR)this;
    *(_OWORD *)&v11->Count = 0LL;
    LODWORD(v11[3].Count) = 0;
    v11[5].Count = 0LL;
    HIDWORD(v11[8].Ptr) = -1;
    v11[6].Count = 0LL;
    v11[7].Count = 0LL;
    LODWORD(v11[8].Count) = 0;
    LODWORD(v11[9].Count) = 76;
    LODWORD(v11[10].Count) = 0;
    v11[11].Count = 0LL;
    LODWORD(v11[12].Count) = 0;
    v11[13].Count = 0LL;
    LODWORD(v11[14].Count) = 0;
    v11[15].Count = 0LL;
    v11[16].Count = 0LL;
    LOBYTE(v11[18].Count) = 0;
    HIDWORD(v11[18].Ptr) = 1;
    v11[19].Count = 0LL;
    ExInitializeRundownProtection(v11 + 17);
    v13 = DXGPROTECTEDSESSION::Initialize((DXGPROTECTEDSESSION *)v12, a2, a3, a4, a5, a6);
    if ( v13 >= 0 )
    {
      DXGPROTECTEDSESSIONMUTEX::DXGPROTECTEDSESSIONMUTEX(
        (DXGPROTECTEDSESSIONMUTEX *)v17,
        (struct ADAPTER_DISPLAY *)this);
      v15 = this + 91;
      v16 = this[91];
      if ( *((DXGADAPTER ***)v16 + 1) != this + 91 )
      {
        __fastfail(3u);
      }
      *v12 = v16;
      v12[1] = (DXGADAPTER *)v15;
      *((_QWORD *)v16 + 1) = v12;
      *v15 = (DXGADAPTER *)v12;
      DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v17);
      _InterlockedIncrement64((volatile signed __int64 *)this[2] + 3);
      *a7 = (struct DXGPROTECTEDSESSION *)v12;
      return 0LL;
    }
    else
    {
      DXGPROTECTEDSESSION::`scalar deleting destructor'((DXGPROTECTEDSESSION *)v12);
      return (unsigned int)v13;
    }
  }
  else
  {
    WdLogSingleEntry2(6LL, (__int64)this, -1073741801LL);
    WdLogGlobalForLineNumber = 875;
    DxgkLogInternalTriageEvent(
      0LL,
      262145LL,
      0xFFFFFFFFLL,
      L"ADAPTER_DISPLAY 0x%I64x: Unable to allocate protected session object, returning 0x%I64x",
      (__int64)this,
      -1073741801LL,
      0LL,
      0LL,
      0LL);
    return 3221225495LL;
  }
}
