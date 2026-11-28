/*
 * XREFs of ?AddToHistory@CTypeAheadFramework@@UEAAJPEBG0@Z @ 0x180526D10
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180097DA0 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CTypeAheadFramework::AddToHistory(
        CTypeAheadFramework *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3)
{
  int v4; // ebx
  __int64 v6; // [rsp+40h] [rbp+8h] BYREF

  if ( *((_BYTE *)this + 44) )
  {
    v4 = 0;
    if ( (*((_BYTE *)this + 60) & 1) != 0 && a2 && *a2 )
    {
      v6 = 0LL;
      v4 = (*(__int64 (__fastcall **)(_QWORD, const unsigned __int16 *, const unsigned __int16 *, GUID *, __int64 *))(**((_QWORD **)this + 13) + 48LL))(
             *((_QWORD *)this + 13),
             a2,
             a3,
             &GUID_85788d00_6807_11d0_b810_00c04fd706ec,
             &v6);
      if ( v4 >= 0 )
        v4 = (*(__int64 (__fastcall **)(_QWORD, __int64, void *, __int64, int))(**((_QWORD **)this + 6) + 24LL))(
               *((_QWORD *)this + 6),
               v6,
               &TOID_SearchHistoryStoreQuery,
               -1LL,
               0x10000000);
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v6);
    }
  }
  else
  {
    return (unsigned int)-2147418113;
  }
  return (unsigned int)v4;
}
