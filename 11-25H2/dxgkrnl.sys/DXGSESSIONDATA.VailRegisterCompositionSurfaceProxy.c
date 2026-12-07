/*
 * XREFs of ?VailRegisterCompositionSurfaceProxy@DXGSESSIONDATA@@QEAAJPEAVDXGCOMPOSITIONSURFACEPROXY@@@Z
 * Callers:
 *     ?Initialize@DXGCOMPOSITIONSURFACEPROXY@@QEAAJXZ
 * Callees:
 *     ??0DXGAUTOMUTEX@@QEAA@QEAVDXGFASTMUTEX@@E@Z
 *     ??1DXGPROCESSCOPYPROTECTIONMUTEX@@QEAA@XZ
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?ReleaseVailGuestReference@DXGSESSIONDATA@@QEAAXXZ
 *     ?VailEnsureConnection@DXGSESSIONDATA@@QEAAJXZ
 *     _guard_dispatch_icall
 */

__int64 __fastcall DXGSESSIONDATA::VailRegisterCompositionSurfaceProxy(
        _EX_RUNDOWN_REF **this,
        struct DXGCOMPOSITIONSURFACEPROXY *a2)
{
  int v4; // edi
  _EX_RUNDOWN_REF *v5; // rcx
  __int64 v6; // rcx
  int v7; // eax
  signed __int32 v8; // eax
  signed __int32 v9; // ett
  _BYTE v11[16]; // [rsp+20h] [rbp-28h] BYREF
  _BYTE v12[24]; // [rsp+30h] [rbp-18h] BYREF

  v4 = DXGSESSIONDATA::VailEnsureConnection((DXGSESSIONDATA *)this);
  if ( v4 >= 0 )
  {
    DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v11, (struct DXGFASTMUTEX *const)(this + 2381), 0);
    DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v11);
    if ( this[2388] )
    {
      ++*((_DWORD *)this + 4774);
    }
    DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v11);
    v5 = this[2388];
    if ( v5 && ExAcquireRundownProtection(v5 + 8) )
    {
      if ( ExAcquireRundownProtection((PEX_RUNDOWN_REF)(this[2388][9].Count + 64)) )
      {
        DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v12, (struct DXGFASTMUTEX *const)&this[2388][2], 0);
        DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v12);
        v6 = *(_QWORD *)(this[2388][11].Count + 8);
        v7 = (*(__int64 (__fastcall **)(__int64, struct DXGCOMPOSITIONSURFACEPROXY *, __int64))(*(_QWORD *)v6 + 56LL))(
               v6,
               a2,
               18LL);
        if ( v7 )
        {
          *((_DWORD *)a2 + 4) = v7;
          _m_prefetchw((char *)a2 + 8);
          v8 = *((_DWORD *)a2 + 2);
          do
          {
            if ( !v8 )
            {
              break;
            }
            v9 = v8;
            v8 = _InterlockedCompareExchange((volatile signed __int32 *)a2 + 2, v8 + 1, v8);
          }
          while ( v9 != v8 );
          v4 = 0;
        }
        else
        {
          v4 = -1073741801;
          WdLogSingleEntry2(3LL, (__int64)a2, -1073741801LL);
          WdLogGlobalForLineNumber = 1390;
          WdLogSingleEntry1(3LL, -1073741801LL);
          WdLogGlobalForLineNumber = 2648;
        }
        DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v12);
        ExReleaseRundownProtection((PEX_RUNDOWN_REF)(this[2388][9].Count + 64));
      }
      else
      {
        v4 = -2147483611;
        WdLogSingleEntry2(3LL, 2LL, -2147483611LL);
        WdLogGlobalForLineNumber = 2651;
      }
      ExReleaseRundownProtection(this[2388] + 8);
    }
    else
    {
      v4 = -2147483611;
      WdLogSingleEntry2(3LL, 1LL, -2147483611LL);
      WdLogGlobalForLineNumber = 2651;
    }
    if ( this[2388] )
    {
      DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v11, (struct DXGFASTMUTEX *const)(this + 2381), 0);
      DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v11);
      DXGSESSIONDATA::ReleaseVailGuestReference((DXGSESSIONDATA *)this);
      DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v11);
    }
  }
  return (unsigned int)v4;
}
