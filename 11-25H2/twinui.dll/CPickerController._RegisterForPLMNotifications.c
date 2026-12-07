/*
 * XREFs of ?_RegisterForPLMNotifications@CPickerController@@IEAAJXZ
 * Callers:
 *     ?FileUpdateNeedsUserInput@CFilePickerController@@UEAAJXZ
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CPickerController::_RegisterForPLMNotifications(CPickerController *this)
{
  __int64 v1; // r11
  __int64 *v2; // rdx
  __int64 result; // rax
  __int64 v4; // rdx
  __int64 v5; // r11
  __int64 v6; // rdx

  v1 = *((_QWORD *)this + 53);
  v2 = (__int64 *)((char *)this + 416);
  result = 0LL;
  if ( *((_OWORD *)this + 26) != 0LL )
  {
    if ( *((_DWORD *)this + 217) )
    {
      return result;
    }
    if ( v1 )
    {
      v4 = *((_QWORD *)this + 22);
      if ( v4 )
      {
        return (*(__int64 (__fastcall **)(__int64, __int64, __int64, unsigned __int64, char *))(*(_QWORD *)v1 + 24LL))(
                 v1,
                 v4,
                 3LL,
                 ((unsigned __int64)this + 80) & -(__int64)(this != 0LL),
                 (char *)this + 868);
      }
    }
    else
    {
      v5 = *v2;
      if ( !*v2 )
      {
        return result;
      }
      v6 = *((_QWORD *)this + 81);
      if ( v6 )
      {
        return (*(__int64 (__fastcall **)(__int64, __int64, unsigned __int64, char *))(*(_QWORD *)v5 + 128LL))(
                 v5,
                 v6,
                 ((unsigned __int64)this + 72) & -(__int64)(this != 0LL),
                 (char *)this + 868);
      }
    }
  }
  return 2147549183LL;
}
