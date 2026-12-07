/*
 * XREFs of ?_ConfigureInputSpace@CInputConfig@@AEAAJPEAUCInputSpace@@@Z
 * Callers:
 *     ?_CreateLegacyInputSpace@CInputConfig@@AEAAJXZ
 *     ?zzzConfigureInputSpace@CInputConfig@@QEAAJPEAUCInputSpace@@@Z
 * Callees:
 *     ?_CommitInputSpaces@CInputConfig@@AEAAXXZ
 *     ?_EnsureInputSpace@CInputConfig@@AEAAXXZ
 *     ?_FindDefaultInputSpace@CInputConfig@@AEAAXXZ
 *     ?_FreeInputSpace@CInputConfig@@AEAAXPEAU_LIST_ENTRY@@@Z
 *     ?_ProcessInputSpace@CInputConfig@@AEAAXPEAUCInputSpace@@@Z
 *     ?Entry@Iter@CInputConfig@@QEAAPEAU_LIST_ENTRY@@XZ
 *     ?LockExclusivelyHeld@CInputConfig@@SA_NXZ
 *     ?Reset@CInputSpace@@QEAAXPEAU1@@Z
 *     ?Win32AllocPoolZInitImpl@@YAPEAX_K0K@Z
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

__int64 __fastcall CInputConfig::_ConfigureInputSpace(CInputConfig *this, struct CInputSpace *a2)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  unsigned int v6; // edi
  PERESOURCE *v7; // rbx
  _ERESOURCE *v8; // rcx
  CInputConfig *v9; // rdx
  CInputConfig *i; // rcx
  _DWORD *v11; // r8
  struct _LIST_ENTRY *v12; // rax
  CInputConfig *v13; // rcx
  __int64 v14; // rax
  __int64 v15; // rsi
  CInputConfig *v16; // rcx
  __int64 v17; // rcx
  CInputConfig **v18; // rax
  __int64 CurrentProcessWin32Process; // rax
  __int64 v20; // rdx
  CInputConfig *v21; // rcx
  __int64 v22; // rdx
  _QWORD v24[2]; // [rsp+20h] [rbp-38h] BYREF
  CInputConfig *v25; // [rsp+30h] [rbp-28h]
  CInputConfig *v26; // [rsp+38h] [rbp-20h]

  v6 = 0;
  if ( !CInputConfig::LockExclusivelyHeld((__int64)this, (__int64)a2) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 414);
  }
  v7 = (PERESOURCE *)(W32GetUserSessionState(v5, v4) + 19832);
  v8 = *v7;
  v24[0] = v7;
  ExEnterCriticalRegionAndAcquireResourceShared(v8);
  v9 = *(CInputConfig **)this;
  v24[1] = this;
  v25 = v9;
  for ( i = *(CInputConfig **)v9; ; i = *(CInputConfig **)i )
  {
    v26 = i;
    v11 = 0LL;
    if ( v9 != this )
    {
      v11 = (_DWORD *)((char *)v9 + 16);
    }
    if ( !v11 )
    {
      break;
    }
    if ( *v11 == *(_DWORD *)a2 && v11[1] == *((_DWORD *)a2 + 1) )
    {
      v12 = CInputConfig::Iter::Entry((CInputConfig::Iter *)v24, (__int64)v9);
      CInputConfig::_FreeInputSpace(v13, v12);
      break;
    }
    v9 = i;
    v25 = i;
  }
  ExReleaseResourceAndLeaveCriticalRegion(*v7);
  if ( !*((_DWORD *)a2 + 363) && !*((_BYTE *)a2 + 1448) )
  {
    goto LABEL_21;
  }
  v14 = Win32AllocPoolZInitImpl(256LL, 0x5D0uLL, 1231962991LL);
  v15 = v14;
  if ( v14 )
  {
    CInputSpace::Reset((CInputSpace *)(v14 + 16), (struct CInputSpace ***)a2);
    CInputConfig::_ProcessInputSpace(v16, (struct CInputSpace *)(v15 + 16));
    v18 = (CInputConfig **)*((_QWORD *)this + 1);
    if ( *v18 != this )
    {
      __fastfail(3u);
    }
    *(_QWORD *)v15 = this;
    *(_QWORD *)(v15 + 8) = v18;
    *v18 = (CInputConfig *)v15;
    *((_QWORD *)this + 1) = v15;
    if ( !*(_BYTE *)(v15 + 1464) )
    {
      CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v17);
      if ( CurrentProcessWin32Process )
      {
        CurrentProcessWin32Process &= -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL);
      }
      *(_QWORD *)(v15 + 32) = CurrentProcessWin32Process;
      *(_QWORD *)(CurrentProcessWin32Process + 808) |= 0x2000000uLL;
    }
LABEL_21:
    CInputConfig::_EnsureInputSpace(this);
    CInputConfig::_FindDefaultInputSpace(v21, v20);
    CInputConfig::_CommitInputSpaces(this, v22);
    return v6;
  }
  return (unsigned int)-1073741801;
}
