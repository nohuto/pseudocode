/*
 * XREFs of ?_StgCreate@CMergedFolder@@EEAAJPEFBU_ITEMID_CHILD@@KAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetDestinationStorage@CMergedFolder@@IEAAJKPEAPEAUIStorage@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     DisplayNameOfW
 *     IsEqualGUID
 */

int __fastcall CMergedFolder::_StgCreate(
        CMergedFolder *this,
        const ITEMIDLIST *a2,
        unsigned int a3,
        struct _GUID *a4,
        void **a5)
{
  _QWORD *v5; // rsi
  int result; // eax
  WCHAR v11[264]; // [rsp+40h] [rbp-248h] BYREF

  v5 = (_QWORD *)((char *)this + 112);
  *a5 = 0LL;
  if ( *((_QWORD *)this + 14)
    || (result = CMergedFolder::_GetDestinationStorage(this, a3, (struct IStorage **)this + 14, (__int64)a4), result >= 0) )
  {
    result = DisplayNameOfW((__int64)this, a2, 0x8001u, v11, 0x104u);
    if ( result >= 0 )
    {
      if ( IsEqualGUID(a4, &IID_IStorage) )
      {
        return (*(__int64 (__fastcall **)(_QWORD, WCHAR *, _QWORD, _QWORD, _DWORD, void **))(*(_QWORD *)*v5 + 40LL))(
                 *v5,
                 v11,
                 a3,
                 0LL,
                 0,
                 a5);
      }
      else if ( IsEqualGUID(a4, &IID_IStream) )
      {
        return (*(__int64 (__fastcall **)(_QWORD, WCHAR *, _QWORD, _QWORD, _DWORD, void **))(*(_QWORD *)*v5 + 24LL))(
                 *v5,
                 v11,
                 a3,
                 0LL,
                 0,
                 a5);
      }
      else
      {
        return -2147024809;
      }
    }
  }
  return result;
}
