/*
 * XREFs of ?InsertEntry@CTravelLog@@UEAAJPEAUIUnknown@@PEAUITravelLogEntry@@H0PEAPEAU3@@Z @ 0x18043A950
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18006D5D0 (--2@YAPEAX_K@Z.c)
 *     ??0CTravelEntry@@QEAA@H@Z @ 0x18012A084 (--0CTravelEntry@@QEAA@H@Z.c)
 *     ?Size@CTravelEntry@@QEAAKXZ @ 0x18012A1A8 (-Size@CTravelEntry@@QEAAKXZ.c)
 *     ?Update@CTravelEntry@@QEAAJPEAUIUnknown@@HH@Z @ 0x18012A234 (-Update@CTravelEntry@@QEAAJPEAUIUnknown@@HH@Z.c)
 *     ?SetNext@CTravelEntry@@QEAAXPEAV1@@Z @ 0x18012AA14 (-SetNext@CTravelEntry@@QEAAXPEAV1@@Z.c)
 *     ?_FindEntryByPunk@CTravelLog@@IEAAJPEAUIUnknown@@PEAUITravelLogEntry@@PEAPEAVCTravelEntry@@@Z @ 0x1801C7590 (-_FindEntryByPunk@CTravelLog@@IEAAJPEAUIUnknown@@PEAUITravelLogEntry@@PEAPEAVCTravelEntry@@@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?SetPrev@CTravelEntry@@QEAAXPEAV1@@Z @ 0x18043AED0 (-SetPrev@CTravelEntry@@QEAAXPEAV1@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CTravelLog::InsertEntry(
        CTravelLog *this,
        struct IUnknown *a2,
        struct IUnknown *a3,
        int a4,
        struct IUnknown *a5,
        struct ITravelLogEntry **ppv)
{
  struct CTravelEntry *v9; // rbx
  struct CTravelEntry *v10; // rax
  CTravelEntry *v11; // rax
  struct CTravelEntry *v12; // rdi
  struct CTravelEntry **v13; // rdx
  volatile signed __int32 *v14; // rdx
  int v15; // ebx
  struct IUnknownVtbl *lpVtbl; // rax
  struct CTravelEntry *v18[2]; // [rsp+20h] [rbp-58h] BYREF
  __int64 v19; // [rsp+30h] [rbp-48h] BYREF

  if ( ppv )
    *ppv = 0LL;
  v18[0] = 0LL;
  CTravelLog::_FindEntryByPunk((CTravelLog *)((char *)this - 8), a2, a3, v18);
  v9 = v18[0];
  if ( !v18[0] )
  {
    v9 = (struct CTravelEntry *)*((_QWORD *)this + 4);
    v18[0] = v9;
  }
  v10 = (struct CTravelEntry *)operator new(0x90uLL);
  v18[1] = v10;
  if ( v10 )
  {
    v11 = CTravelEntry::CTravelEntry(v10, 0);
    v12 = v11;
    if ( v11 )
    {
      if ( a4 )
      {
        v13 = (struct CTravelEntry **)((char *)v9 + 120);
        if ( *((_QWORD *)v9 + 15) )
        {
          _InterlockedIncrement((volatile signed __int32 *)v9 + 8);
          v9 = v18[0];
        }
        CTravelEntry::SetPrev(v11, *v13);
        CTravelEntry::SetPrev(v9, v12);
        if ( v9 == *((struct CTravelEntry **)this + 6) )
          *((_QWORD *)this + 6) = v12;
      }
      else
      {
        v14 = (volatile signed __int32 *)*((_QWORD *)v9 + 16);
        if ( v14 )
        {
          _InterlockedIncrement(v14 + 8);
          v9 = v18[0];
        }
        CTravelEntry::SetNext(v11, (struct CTravelEntry *)v14);
        CTravelEntry::SetNext(v9, v12);
      }
      v15 = CTravelEntry::Update(v12, a5, 0, 0);
      *((_DWORD *)this + 6) += CTravelEntry::Size(v12);
      lpVtbl = a2->lpVtbl;
      v19 = 0LL;
      if ( ((__int64 (__fastcall *)(struct IUnknown *, GUID *, __int64 *))lpVtbl->QueryInterface)(
             a2,
             &GUID_dfbc7e30_f9e5_455f_88f8_fa98c1e494ca,
             &v19) < 0 )
      {
        if ( v15 < 0 )
          return (unsigned int)v15;
      }
      else
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 88LL))(v19);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
        v15 = 0;
      }
      if ( ppv )
        return (unsigned int)QISearch(v12, &stru_18062AC80, &GUID_7ebfdd87_ad18_11d3_a4c5_00c04f72d6b8, (void **)ppv);
      return (unsigned int)v15;
    }
  }
  return 2147942414LL;
}
