/*
 * XREFs of ?AllowModifyingAction@ProtectableFromChange@@QEAAXE_KE@Z
 * Callers:
 *     ??1ApplyPermissionWithinThisScope@@IEAA@XZ
 * Callees:
 *     ?LogPermissionChange@DMMVIDPNTOPOLOGY@@UEAAXEW4ActionPermission_T@ProtectableFromChange@@_KE@Z
 *     _guard_dispatch_icall
 *     memset
 */

void __fastcall ProtectableFromChange::AllowModifyingAction(ProtectableFromChange *this, __int64 a2, __int64 a3)
{
  unsigned __int64 v3; // rdi
  _QWORD *(__fastcall *v6)(__int64, __int64, int, __int64, unsigned __int8); // rax

  v3 = (unsigned __int8)a2;
  if ( (unsigned __int8)a2 >= *((_BYTE *)this + 20) && (_BYTE)a2 != 0xFF )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 68;
  }
  LOBYTE(a2) = v3;
  v6 = *(_QWORD *(__fastcall **)(__int64, __int64, int, __int64, unsigned __int8))(*(_QWORD *)this + 24LL);
  if ( v6 == DMMVIDPNTOPOLOGY::LogPermissionChange )
  {
    DMMVIDPNTOPOLOGY::LogPermissionChange((__int64)this, a2, 1, a3, 0xFFu);
  }
  else
  {
    v6((__int64)this, a2, 1, a3, -1u);
  }
  if ( (_BYTE)v3 == 0xFF )
  {
    if ( a3 != 255 )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 78;
    }
    *((_WORD *)this + 11) |= (2 << *((_BYTE *)this + 20)) - 1;
    memset(*((void **)this + 6), 0, *((_QWORD *)this + 5));
  }
  else
  {
    *((_WORD *)this + 11) |= 1 << v3;
    if ( v3 >= *((_QWORD *)this + 5) )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 82;
    }
    *(_BYTE *)(*((_QWORD *)this + 6) + v3) &= 0xF0u;
    if ( v3 >= *((_QWORD *)this + 10) )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 82;
    }
    *(_QWORD *)(*((_QWORD *)this + 11) + 8 * v3) = a3;
  }
}
