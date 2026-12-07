/*
 * XREFs of ?CancelInform@CBrowserProgressAggregatorConnector@@UEAAJAEBU_GUID@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?AppendItem@?$CDSA_Base@UGROUP_ITEM_ENTRY@@@@QEAAJPEBUGROUP_ITEM_ENTRY@@PEAH@Z
 *     ?CancelInform@CBrowserProgressAggregator@@QEAAJAEBU_GUID@@@Z
 *     ?Create@?$CDSA_Base@U_GUID@@@@QEAAHH@Z
 *     ?IsCurrentSession@CBrowserProgressAggregator@@QEAAJKPEAH@Z
 *     __
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     DPA_DeletePtr
 *     DPA_GetPtr
 */

__int64 __fastcall CBrowserProgressAggregatorConnector::CancelInform(
        CBrowserProgressAggregatorConnector *this,
        struct _GUID *a2)
{
  int v4; // edx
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
    else if ( *((_QWORD *)this + 11) || CDSA_Base<_GUID>::Create((HDSA *)this + 11) )
    {
      IsCurrentSession = CDSA_Base<GROUP_ITEM_ENTRY>::AppendItem((HDSA *)this + 11, a2);
      if ( IsCurrentSession >= 0 )
      {
        v7 = (_DWORD *)*((_QWORD *)this + 10);
        if ( v7 )
        {
          LODWORD(v7) = *v7;
        }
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
          if ( IsCurrentSession >= 0 && _(&v12, a2) )
          {
            DPA_DeletePtr(*((HDPA *)this + 10), (int)v7);
            (*(void (__fastcall **)(PVOID))(*(_QWORD *)v9 + 16LL))(v9);
            goto LABEL_11;
          }
          LODWORD(v7) = (_DWORD)v7 - 1;
          if ( IsCurrentSession < 0 )
          {
            break;
          }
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
