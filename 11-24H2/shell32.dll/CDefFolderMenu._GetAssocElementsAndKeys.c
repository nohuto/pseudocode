/*
 * XREFs of ?_GetAssocElementsAndKeys@CDefFolderMenu@@AEAAXXZ
 * Callers:
 *     ?QueryContextMenu@CDefFolderMenu@@UEAAJPEAUHMENU__@@IIII@Z
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     AssocKeyFromElement
 */

// Hidden C++ exception states: #wind=6
void __fastcall CDefFolderMenu::_GetAssocElementsAndKeys(CDefFolderMenu *this)
{
  __int64 v2; // rax
  __int64 v3; // rcx
  __int64 v4; // [rsp+20h] [rbp-20h] BYREF
  __int64 v5; // [rsp+28h] [rbp-18h] BYREF
  __int64 v6; // [rsp+30h] [rbp-10h] BYREF

  v6 = 0LL;
  if ( (***((int (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 31))(
         *((_QWORD *)this + 31),
         &GUID_d8820afb_ada1_45db_bd57_cf29047ee2bf,
         &v6) >= 0 )
  {
    v5 = 0LL;
    if ( (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v6 + 32LL))(v6, &v5) >= 0 )
    {
      v4 = 0LL;
      if ( (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v5 + 24LL))(v5, &v4) >= 0 )
      {
        while ( *((_DWORD *)this + 66) < 0x40u && !(*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v4 + 24LL))(v4) )
        {
          v2 = *((unsigned int *)this + 66);
          v3 = *((_QWORD *)this + v2 + 98);
          if ( v3 )
          {
            *((_QWORD *)this + v2 + 98) = 0LL;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
          }
          if ( (*(int (__fastcall **)(__int64, GUID *, char *))(*(_QWORD *)v4 + 32LL))(
                 v4,
                 &GUID_d8f6ad5b_b44f_4bcc_88fd_eb3473db7502,
                 (char *)this + 8 * *((unsigned int *)this + 66) + 784) >= 0
            && (int)AssocKeyFromElement(
                      *((__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + *((unsigned int *)this + 66) + 98),
                      0x20019u,
                      (__int64)this + 8 * *((unsigned int *)this + 66) + 272) >= 0 )
          {
            ++*((_DWORD *)this + 66);
          }
        }
      }
      if ( v4 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
      }
    }
    if ( v5 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
    }
  }
  if ( v6 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
}
