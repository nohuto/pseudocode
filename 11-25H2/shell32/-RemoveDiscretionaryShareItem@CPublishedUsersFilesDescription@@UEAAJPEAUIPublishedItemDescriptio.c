/*
 * XREFs of ?RemoveDiscretionaryShareItem@CPublishedUsersFilesDescription@@UEAAJPEAUIPublishedItemDescription@@@Z @ 0x18049C660
 * Callers:
 *     <none>
 * Callees:
 *     DPA_GetPtr @ 0x18006F24C (DPA_GetPtr.c)
 *     DPA_DeletePtr @ 0x1801167B8 (DPA_DeletePtr.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CPublishedUsersFilesDescription::RemoveDiscretionaryShareItem(
        CPublishedUsersFilesDescription *this,
        struct IPublishedItemDescription *a2)
{
  __int64 v2; // rax
  int v4; // edi
  int v5; // ebx
  struct _DPA *v6; // rcx
  int v7; // eax
  PVOID Ptr; // rax
  PVOID v9; // rsi
  __int64 v11; // [rsp+30h] [rbp-38h] BYREF
  __int64 v12; // [rsp+38h] [rbp-30h] BYREF
  int v13; // [rsp+40h] [rbp-28h] BYREF

  v2 = *(_QWORD *)a2;
  v12 = 0LL;
  v4 = (*(__int64 (__fastcall **)(struct IPublishedItemDescription *, GUID *, __int64 *))(v2 + 40))(
         a2,
         &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
         &v12);
  if ( v4 >= 0 )
  {
    v4 = -2147023728;
    v5 = 0;
    do
    {
      v6 = (struct _DPA *)*((_QWORD *)this + 10);
      if ( v6 )
      {
        v7 = *(_DWORD *)v6;
      }
      else
      {
        v7 = 0;
        v6 = 0LL;
      }
      if ( v5 >= v7 )
        break;
      Ptr = DPA_GetPtr(v6, v5);
      v11 = 0LL;
      v9 = Ptr;
      if ( (*(int (__fastcall **)(PVOID, GUID *, __int64 *))(*(_QWORD *)Ptr + 40LL))(
             Ptr,
             &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
             &v11) >= 0 )
      {
        v13 = 0;
        if ( !(*(unsigned int (__fastcall **)(__int64, __int64, __int64, int *))(*(_QWORD *)v12 + 56LL))(
                v12,
                v11,
                0x10000000LL,
                &v13) )
        {
          DPA_DeletePtr(*((HDPA *)this + 10), v5);
          (*(void (__fastcall **)(PVOID))(*(_QWORD *)v9 + 16LL))(v9);
          v4 = 0;
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
      }
      ++v5;
    }
    while ( v4 < 0 );
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
  }
  return (unsigned int)v4;
}
