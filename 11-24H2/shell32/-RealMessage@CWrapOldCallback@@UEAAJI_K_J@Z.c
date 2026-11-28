/*
 * XREFs of ?RealMessage@CWrapOldCallback@@UEAAJI_K_J@Z @ 0x180301E30
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CWrapOldCallback::RealMessage(CWrapOldCallback *this, unsigned int a2, __int64 a3, __int128 *a4)
{
  int v4; // eax
  __int128 v6; // [rsp+40h] [rbp-28h] BYREF
  char *v7; // [rsp+50h] [rbp-18h]

  v7 = 0LL;
  v6 = 0LL;
  switch ( a2 )
  {
    case 8u:
      *(_QWORD *)&v6 = *(_QWORD *)a4;
      v7 = (char *)this + 120;
      *((_QWORD *)&v6 + 1) = *((_QWORD *)a4 + 1);
      goto LABEL_14;
    case 0xCu:
LABEL_9:
      a4 = (__int128 *)*((_QWORD *)this + 15);
      return (*((__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD, __int64, __int128 *))this + 11))(
               *((_QWORD *)this + 12),
               *((_QWORD *)this + 13),
               *((_QWORD *)this + 8),
               a2,
               a3,
               a4);
    case 0xFu:
      *((_QWORD *)&v6 + 1) = a4;
      v7 = (char *)this + 120;
LABEL_14:
      a4 = &v6;
      return (*((__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD, __int64, __int128 *))this + 11))(
               *((_QWORD *)this + 12),
               *((_QWORD *)this + 13),
               *((_QWORD *)this + 8),
               a2,
               a3,
               a4);
    case 0x11u:
    case 0x12u:
      goto LABEL_9;
    case 0x1Bu:
      v4 = *((_DWORD *)this + 28);
      if ( v4 )
        *(_DWORD *)a4 = v4;
      break;
    case 0x1Fu:
    case 0x23u:
      goto LABEL_9;
  }
  return (*((__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD, __int64, __int128 *))this + 11))(
           *((_QWORD *)this + 12),
           *((_QWORD *)this + 13),
           *((_QWORD *)this + 8),
           a2,
           a3,
           a4);
}
