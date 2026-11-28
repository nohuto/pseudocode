/*
 * XREFs of ?Update@CTravelEntry@@QEAAJPEAUIUnknown@@HH@Z @ 0x1800282A4
 * Callers:
 *     ?UpdateEntry@CTravelLog@@UEAAJPEAUIUnknown@@HH@Z @ 0x180028170 (-UpdateEntry@CTravelLog@@UEAAJPEAUIUnknown@@HH@Z.c)
 *     ?InsertEntry@CTravelLog@@UEAAJPEAUIUnknown@@PEAUITravelLogEntry@@H0PEAPEAU3@@Z @ 0x1804324D0 (-InsertEntry@CTravelLog@@UEAAJPEAUIUnknown@@PEAUITravelLogEntry@@H0PEAPEAU3@@Z.c)
 *     ?Update@CTravelEntry@@UEAAJPEAUIUnknown@@H@Z @ 0x180432E00 (-Update@CTravelEntry@@UEAAJPEAUIUnknown@@H@Z.c)
 * Callees:
 *     ?_UpdateFromTLClient@CTravelEntry@@IEAAJPEAUIUnknown@@PEAPEAUIStream@@H@Z @ 0x180027C34 (-_UpdateFromTLClient@CTravelEntry@@IEAAJPEAUIUnknown@@PEAPEAUIStream@@H@Z.c)
 *     ?_PersistHistoryToStream@CTravelEntry@@IEAAJPEAUIPersistHistory@@PEAPEAUIStream@@H@Z @ 0x180028B00 (-_PersistHistoryToStream@CTravelEntry@@IEAAJPEAUIPersistHistory@@PEAPEAUIStream@@H@Z.c)
 *     ?_Reset@CTravelEntry@@IEAAXXZ @ 0x18015E15C (-_Reset@CTravelEntry@@IEAAXXZ.c)
 *     ?_GetGlobalHandleForStream@CTravelEntry@@IEAAJPEAUIStream@@PEAPEAX@Z @ 0x1801C90C4 (-_GetGlobalHandleForStream@CTravelEntry@@IEAAJPEAUIStream@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CTravelEntry::Update(CTravelEntry *this, struct IUnknown *a2, int a3, int a4)
{
  int GlobalHandleForStream; // ebx
  struct IUnknownVtbl *lpVtbl; // rax
  __int64 v10; // rcx
  struct IStream *v11; // rdx
  struct IStream *v12; // rcx
  struct IPersistHistory *v14; // rdx
  struct IStream *v15; // [rsp+20h] [rbp-20h] BYREF
  struct IPersistHistory *v16; // [rsp+28h] [rbp-18h] BYREF

  if ( *((_DWORD *)this + 9) == 3 )
    return 0LL;
  CTravelEntry::_Reset(this);
  v15 = 0LL;
  GlobalHandleForStream = CTravelEntry::_UpdateFromTLClient(this, a2, &v15, a4);
  if ( !GlobalHandleForStream )
  {
    lpVtbl = a2->lpVtbl;
    v16 = 0LL;
    GlobalHandleForStream = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, struct IPersistHistory **))lpVtbl->QueryInterface)(
                              a2,
                              &GUID_91a565c1_e38f_11d0_94bf_00a0c9055cbf,
                              &v16);
    if ( GlobalHandleForStream < 0 )
    {
LABEL_14:
      CTravelEntry::_Reset(this);
      goto LABEL_10;
    }
    if ( a3 )
    {
      v14 = v16;
      *((_DWORD *)this + 9) = 2;
      GlobalHandleForStream = CTravelEntry::_PersistHistoryToStream((CTravelEntry *)v10, v14, &v15, a3);
      if ( GlobalHandleForStream < 0 )
      {
        GlobalHandleForStream = ((__int64 (__fastcall *)(struct IPersistHistory *, char *))v16->lpVtbl->GetPositionCookie)(
                                  v16,
                                  (char *)this + 76);
        v10 = 0LL;
      }
      else
      {
        v10 = 1LL;
      }
      *((_DWORD *)this + 12) = v10;
    }
    else
    {
      *((_DWORD *)this + 9) = a4 != 0 ? 4 : 1;
      v11 = v15;
      if ( v15 )
      {
LABEL_20:
        GlobalHandleForStream = CTravelEntry::_GetGlobalHandleForStream((CTravelEntry *)v10, v11, (void **)this + 8);
LABEL_8:
        ((void (__fastcall *)(struct IPersistHistory *))v16->lpVtbl->Release)(v16);
        goto LABEL_9;
      }
      GlobalHandleForStream = CTravelEntry::_PersistHistoryToStream((CTravelEntry *)v10, v16, &v15, 0);
    }
    if ( GlobalHandleForStream < 0 )
      goto LABEL_8;
    v11 = v15;
    if ( !v15 )
      goto LABEL_8;
    goto LABEL_20;
  }
LABEL_9:
  if ( GlobalHandleForStream < 0 )
    goto LABEL_14;
LABEL_10:
  v12 = v15;
  v15 = 0LL;
  if ( v12 )
    ((void (__fastcall *)(struct IStream *))v12->lpVtbl->Release)(v12);
  return (unsigned int)GlobalHandleForStream;
}
