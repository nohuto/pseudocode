/*
 * XREFs of ?_GetCurrentSizeAndVersion@CObservableItemCollection@@AEAAJPEAI0@Z
 * Callers:
 *     ?_GetSnapshotSize@CObservableItemCollection@@AEAAJPEAI@Z
 *     ?_HandleCollectionResetEvent@CObservableItemCollection@@AEAAJXZ
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     WPP_SF_qd
 *     WPP_SF_qdd
 */

__int64 __fastcall CObservableItemCollection::_GetCurrentSizeAndVersion(
        CObservableItemCollection *this,
        unsigned int *a2,
        unsigned int *a3)
{
  __int64 v4; // rcx
  unsigned int v5; // edi
  WPP_TRACE_CONTROL_BLOCK *v8; // rcx
  __int64 v10; // [rsp+20h] [rbp-58h]
  __int64 v11; // [rsp+28h] [rbp-50h]
  int v12; // [rsp+40h] [rbp-38h] BYREF

  *a2 = 0;
  *a3 = 0;
  v4 = *((_QWORD *)this + 22);
  v5 = 0;
  if ( !v4 )
  {
    goto LABEL_9;
  }
  v12 = 0;
  v5 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, unsigned int *, int *, unsigned int *))(*(_QWORD *)v4 + 32LL))(
         v4,
         0LL,
         0LL,
         a2,
         &v12,
         a3);
  if ( v5 != -2147483638 && (v12 == 1 || *a2 && (*((_BYTE *)this + 312) & 1) == 0) )
  {
    goto LABEL_9;
  }
  *a2 = 0;
  v5 = -2147483638;
  *a3 = 0;
  v8 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control )
  {
    return v5;
  }
  if ( (WPP_GLOBAL_Control->Flags[0] & 8) != 0 )
  {
    LODWORD(v10) = -2147483638;
    WPP_SF_qd(WPP_GLOBAL_Control->Logger, 0x19u, (__int64)a3, (__int64)this, v10);
LABEL_9:
    v8 = WPP_GLOBAL_Control;
  }
  if ( v8 != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && (v8->Flags[0] & 0x40) != 0 )
  {
    LODWORD(v11) = v5;
    LODWORD(v10) = *a2;
    WPP_SF_qdd(v8->Logger, (__int64)a2, (__int64)a3, (__int64)this, v10, v11);
  }
  return v5;
}
