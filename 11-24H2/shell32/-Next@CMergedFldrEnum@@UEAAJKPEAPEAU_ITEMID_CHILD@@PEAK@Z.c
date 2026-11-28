/*
 * XREFs of ?Next@CMergedFldrEnum@@UEAAJKPEAPEAU_ITEMID_CHILD@@PEAK@Z @ 0x1800E6DB0
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetPidl@CMergedFolder@@AEAAJPEAHKPEAPEAU_ITEMID_CHILD@@@Z @ 0x1800E6E8C (-_GetPidl@CMergedFolder@@AEAAJPEAHKPEAPEAU_ITEMID_CHILD@@@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 */

__int64 __fastcall CMergedFldrEnum::Next(
        CMergedFldrEnum *this,
        signed int a2,
        struct _ITEMID_CHILD **a3,
        unsigned int *a4)
{
  unsigned int v4; // ebx
  int *v5; // rbp
  int v6; // r12d
  struct _ITEMID_CHILD **v8; // r14
  signed int v11; // edi
  unsigned int v12; // r8d
  CMergedFolder *v13; // rcx
  int Pidl; // ecx
  struct _ITEMID_CHILD *v16; // [rsp+20h] [rbp-48h] BYREF

  v4 = 0;
  v5 = (int *)((char *)this + 28);
  v6 = *((_DWORD *)this + 7);
  v8 = a3;
  v11 = 0;
  if ( !a2 || !a3 || !a4 && (unsigned int)a2 > 1 )
    return 2147942487LL;
  *a3 = 0LL;
  do
  {
    if ( *v5 - v6 >= a2 )
      break;
    v12 = *((_DWORD *)this + 6);
    v13 = (CMergedFolder *)*((_QWORD *)this + 2);
    v16 = 0LL;
    Pidl = CMergedFolder::_GetPidl(v13, v5, v12, &v16);
    if ( !Pidl && v11 < a2 )
    {
      ++v11;
      *v8++ = v16;
    }
    ++*v5;
  }
  while ( !Pidl );
  if ( a4 )
    *a4 = v11;
  LOBYTE(v4) = a2 != v11;
  return v4;
}
