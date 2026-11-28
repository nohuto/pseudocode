/*
 * XREFs of ?CancelInform@CBrowserProgressAggregatorConnector@@UEAAJAEBU_GUID@@@Z @ 0x1800C4E80
 * Callers:
 *     <none>
 * Callees:
 *     DPA_GetPtr @ 0x1800406EC (DPA_GetPtr.c)
 *     ?IsCurrentSession@CBrowserProgressAggregator@@QEAAJKPEAH@Z @ 0x1800C5030 (-IsCurrentSession@CBrowserProgressAggregator@@QEAAJKPEAH@Z.c)
 *     ?AppendItem@?$CDSA_Base@UGROUP_ITEM_ENTRY@@@@QEAAJPEBUGROUP_ITEM_ENTRY@@PEAH@Z @ 0x1800C5174 (-AppendItem@-$CDSA_Base@UGROUP_ITEM_ENTRY@@@@QEAAJPEBUGROUP_ITEM_ENTRY@@PEAH@Z.c)
 *     __ @ 0x1800C5E10 (__.c)
 *     DPA_DeletePtr @ 0x18011C298 (DPA_DeletePtr.c)
 *     ?CancelInform@CBrowserProgressAggregator@@QEAAJAEBU_GUID@@@Z @ 0x1801A46FC (-CancelInform@CBrowserProgressAggregator@@QEAAJAEBU_GUID@@@Z.c)
 *     ?Create@?$CDSA_Base@U_GUID@@@@QEAAHH@Z @ 0x1801A4838 (-Create@-$CDSA_Base@U_GUID@@@@QEAAHH@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CBrowserProgressAggregatorConnector::CancelInform(
        CBrowserProgressAggregatorConnector *this,
        const struct _GUID *a2)
{
  unsigned int v4; // edx
  CBrowserProgressAggregator *v5; // rcx
  int IsCurrentSession; // edi
  _DWORD *v7; // rsi
  PVOID Ptr; // rax
  PVOID v9; // r14
  int v11; // [rsp+20h] [rbp-48h] BYREF
  __int128 v12; // [rsp+28h] [rbp-40h] BYREF

  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 16));
  v4 = *((_DWORD *)this + 17);
  v5 = (CBrowserProgressAggregator *)*((_QWORD *)this + 9);
  v11 = 0;
  IsCurrentSession = CBrowserProgressAggregator::IsCurrentSession(v5, v4, &v11);
  if ( IsCurrentSession >= 0 )
  {
    if ( *((_DWORD *)this + 16) && v11 )
    {
      CBrowserProgressAggregator::CancelInform(*((CBrowserProgressAggregator **)this + 9), a2);
    }
    else if ( *((_QWORD *)this + 11) || (unsigned int)CDSA_Base<_GUID>::Create((char *)this + 88) )
    {
      IsCurrentSession = CDSA_Base<GROUP_ITEM_ENTRY>::AppendItem((char *)this + 88, a2);
      if ( IsCurrentSession >= 0 )
      {
        v7 = (_DWORD *)*((_QWORD *)this + 10);
        if ( v7 )
          LODWORD(v7) = *v7;
LABEL_11:
        LODWORD(v7) = (_DWORD)v7 - 1;
        while ( (int)v7 >= 0 )
        {
          Ptr = DPA_GetPtr(*((HDPA *)this + 10), (int)v7);
          v11 = 0;
          v9 = Ptr;
          v12 = 0LL;
          IsCurrentSession = (*(__int64 (__fastcall **)(PVOID, __int128 *, int *))(*(_QWORD *)Ptr + 24LL))(
                               Ptr,
                               &v12,
                               &v11);
          if ( IsCurrentSession >= 0 && (unsigned __int8)_(&v12, a2) )
          {
            DPA_DeletePtr(*((HDPA *)this + 10), (int)v7);
            (*(void (__fastcall **)(PVOID))(*(_QWORD *)v9 + 16LL))(v9);
            goto LABEL_11;
          }
          LODWORD(v7) = (_DWORD)v7 - 1;
          if ( IsCurrentSession < 0 )
            break;
        }
      }
    }
    else
    {
      IsCurrentSession = -2147467259;
    }
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 16));
  return (unsigned int)IsCurrentSession;
}
