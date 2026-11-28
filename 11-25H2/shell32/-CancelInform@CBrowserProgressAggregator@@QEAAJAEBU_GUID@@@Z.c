/*
 * XREFs of ?CancelInform@CBrowserProgressAggregator@@QEAAJAEBU_GUID@@@Z @ 0x18019E1EC
 * Callers:
 *     ?CancelInform@CBrowserProgressAggregatorConnector@@UEAAJAEBU_GUID@@@Z @ 0x1800A82E0 (-CancelInform@CBrowserProgressAggregatorConnector@@UEAAJAEBU_GUID@@@Z.c)
 *     ?Activate@CBrowserProgressAggregatorConnector@@QEAAJXZ @ 0x18019E04C (-Activate@CBrowserProgressAggregatorConnector@@QEAAJXZ.c)
 * Callees:
 *     DPA_GetPtr @ 0x18006F24C (DPA_GetPtr.c)
 *     ?AppendItem@?$CDSA_Base@UGROUP_ITEM_ENTRY@@@@QEAAJPEBUGROUP_ITEM_ENTRY@@PEAH@Z @ 0x1800A85D4 (-AppendItem@-$CDSA_Base@UGROUP_ITEM_ENTRY@@@@QEAAJPEBUGROUP_ITEM_ENTRY@@PEAH@Z.c)
 *     __ @ 0x1800A9270 (__.c)
 *     DPA_DeletePtr @ 0x1801167B8 (DPA_DeletePtr.c)
 *     ?_EnsureInfoBarsPosted@CBrowserProgressAggregator@@AEAAXXZ @ 0x1801495B8 (-_EnsureInfoBarsPosted@CBrowserProgressAggregator@@AEAAXXZ.c)
 *     ?Create@?$CDSA_Base@U_GUID@@@@QEAAHH@Z @ 0x18019E328 (-Create@-$CDSA_Base@U_GUID@@@@QEAAHH@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CBrowserProgressAggregator::CancelInform(CBrowserProgressAggregator *this, struct _GUID *a2)
{
  int appended; // ebx
  _DWORD *v5; // rdi
  PVOID Ptr; // rax
  PVOID v7; // r15
  int v9; // [rsp+20h] [rbp-48h] BYREF
  __int128 v10; // [rsp+28h] [rbp-40h] BYREF

  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 24));
  if ( *((_QWORD *)this + 19) || (unsigned int)CDSA_Base<_GUID>::Create((char *)this + 152) )
  {
    appended = CDSA_Base<GROUP_ITEM_ENTRY>::AppendItem((HDSA *)this + 19, a2);
    if ( appended >= 0 )
    {
      v5 = (_DWORD *)*((_QWORD *)this + 18);
      if ( v5 )
        LODWORD(v5) = *v5;
LABEL_7:
      LODWORD(v5) = (_DWORD)v5 - 1;
      while ( (int)v5 >= 0 )
      {
        Ptr = DPA_GetPtr(*((HDPA *)this + 18), (int)v5);
        v9 = 0;
        v7 = Ptr;
        v10 = 0LL;
        appended = (*(__int64 (__fastcall **)(PVOID, __int128 *, int *))(*(_QWORD *)Ptr + 24LL))(Ptr, &v10, &v9);
        if ( appended >= 0 && _(&v10, a2) )
        {
          DPA_DeletePtr(*((HDPA *)this + 18), (int)v5);
          (*(void (__fastcall **)(PVOID))(*(_QWORD *)v7 + 16LL))(v7);
          goto LABEL_7;
        }
        LODWORD(v5) = (_DWORD)v5 - 1;
        if ( appended < 0 )
          goto LABEL_15;
      }
      CBrowserProgressAggregator::_EnsureInfoBarsPosted(this);
    }
  }
  else
  {
    appended = -2147467259;
  }
LABEL_15:
  LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 24));
  return (unsigned int)appended;
}
