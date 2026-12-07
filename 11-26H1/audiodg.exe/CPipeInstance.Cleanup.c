/*
 * XREFs of ?Cleanup@CPipeInstance@@AEAAXXZ
 * Callers:
 *     ??1CPipeInstance@@QEAA@XZ
 * Callees:
 *     ??3@YAXPEAX_K@Z
 *     ??_GCConnectionInstance@@QEAAPEAXI@Z
 *     ?AtlThrowImpl@ATL@@YAXJ@Z
 *     ?DeactivateAPOsAndRemoveConnections@CPipeInstance@@QEAAXXZ
 *     ?FreeNode@?$CAtlList@PEAVCConnectionInstance@@V?$CElementTraits@PEAVCConnectionInstance@@@ATL@@@ATL@@AEAAXPEAVCNode@12@@Z
 *     ?RemoveAll@?$CAtlList@PEAV?$CAtlList@PEAVCConnectionInstance@@V?$CElementTraits@PEAVCConnectionInstance@@@ATL@@@ATL@@V?$CElementTraits@PEAV?$CAtlList@PEAVCConnectionInstance@@V?$CElementTraits@PEAVCConnectionInstance@@@ATL@@@ATL@@@2@@ATL@@QEAAXXZ
 *     ?RemoveAll@?$CAtlList@PEAVCVirtualProtectedOutput@@V?$CElementTraits@PEAVCVirtualProtectedOutput@@@ATL@@@ATL@@QEAAXXZ
 *     ?RemoveHead@?$CAtlList@PEAVCProcessNode@@V?$CElementTraits@PEAVCProcessNode@@@ATL@@@ATL@@QEAAPEAVCProcessNode@@XZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     WPP_SF_
 *     WPP_SF_q
 */

void __fastcall CPipeInstance::Cleanup(__int64 **this)
{
  __int64 **v2; // rsi
  __int64 *v3; // rcx
  _QWORD *v4; // rax
  __int64 *v5; // rdi
  bool v6; // zf
  __int64 v7; // rax
  CConnectionInstance *v8; // rbp
  __int64 *v9; // rdx
  __int64 v10; // rax
  void (__fastcall ***v11)(_QWORD, __int64); // rdi

  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_q(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x27u,
      (__int64)&WPP_65f1789e3b163f8ddabfb8004888e1c6_Traceguids,
      this);
  }
  CPipeInstance::DeactivateAPOsAndRemoveConnections((CPipeInstance *)this);
  if ( this[10] )
  {
    v2 = this + 8;
    do
    {
      v3 = *v2;
      if ( !*v2 )
      {
LABEL_16:
        ATL::AtlThrowImpl(-2147467259);
      }
      v4 = (_QWORD *)*v3;
      v5 = (__int64 *)v3[2];
      *v2 = (__int64 *)*v3;
      if ( v4 )
      {
        v4[1] = 0LL;
      }
      else
      {
        this[9] = 0LL;
      }
      *v3 = (__int64)this[12];
      v6 = this[10] == (__int64 *)1;
      this[10] = (__int64 *)((char *)this[10] - 1);
      this[12] = v3;
      if ( v6 )
      {
        ATL::CAtlList<ATL::CAtlList<CConnectionInstance *,ATL::CElementTraits<CConnectionInstance *>> *,ATL::CElementTraits<ATL::CAtlList<CConnectionInstance *,ATL::CElementTraits<CConnectionInstance *>> *>>::RemoveAll((__int64 *)this + 8);
      }
      while ( v5[2] )
      {
        v9 = (__int64 *)*v5;
        if ( !*v5 )
        {
          goto LABEL_16;
        }
        v7 = *v9;
        v8 = (CConnectionInstance *)v9[2];
        *v5 = *v9;
        if ( v7 )
        {
          *(_QWORD *)(v7 + 8) = 0LL;
        }
        else
        {
          v5[1] = 0LL;
        }
        ATL::CAtlList<CConnectionInstance *,ATL::CElementTraits<CConnectionInstance *>>::FreeNode((__int64)v5, v9);
        if ( v8 )
        {
          CConnectionInstance::`scalar deleting destructor'(v8);
        }
      }
      ATL::CAtlList<CVirtualProtectedOutput *,ATL::CElementTraits<CVirtualProtectedOutput *>>::RemoveAll((__int64)v5);
      operator delete(v5);
    }
    while ( this[10] );
  }
  while ( this[4] )
  {
    v10 = ATL::CAtlList<CProcessNode *,ATL::CElementTraits<CProcessNode *>>::RemoveHead(this + 2);
    v11 = (void (__fastcall ***)(_QWORD, __int64))v10;
    if ( *(_DWORD *)(v10 + 40) == 2 )
    {
      (*(void (__fastcall **)(__int64 *, _QWORD))(*this[30] + 32))(this[30], *(_QWORD *)(*(_QWORD *)(v10 + 32) + 40LL));
    }
    (**v11)(v11, 1LL);
  }
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x28u, (__int64)&WPP_65f1789e3b163f8ddabfb8004888e1c6_Traceguids);
  }
}
