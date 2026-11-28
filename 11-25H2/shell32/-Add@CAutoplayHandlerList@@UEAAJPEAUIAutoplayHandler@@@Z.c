/*
 * XREFs of ?Add@CAutoplayHandlerList@@UEAAJPEAUIAutoplayHandler@@@Z @ 0x1803FF580
 * Callers:
 *     ?_AddHandlerToList@@YAJPEAVCAutoplayHandlerList@@PEBG1KHPEBU_FILETIME@@1@Z @ 0x180165734 (-_AddHandlerToList@@YAJPEAVCAutoplayHandlerList@@PEBG1KHPEBU_FILETIME@@1@Z.c)
 *     ?_AddLegacyHandlerToList@CAutoplayContentHandler@@AEAAJPEAVCAutoplayHandlerList@@KPEBU_FILETIME@@@Z @ 0x18021F1C4 (-_AddLegacyHandlerToList@CAutoplayContentHandler@@AEAAJPEAVCAutoplayHandlerList@@KPEBU_FILETIME@.c)
 *     ?_AddAutorunHandlerToList@CAutoplayContentHandler@@AEAAJPEAVCAutoplayHandlerList@@PEBU_FILETIME@@@Z @ 0x1804035A0 (-_AddAutorunHandlerToList@CAutoplayContentHandler@@AEAAJPEAVCAutoplayHandlerList@@PEBU_FILETIME@.c)
 * Callees:
 *     DPA_InsertPtr @ 0x18006EC00 (DPA_InsertPtr.c)
 *     DPA_GetPtr @ 0x18006F24C (DPA_GetPtr.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CAutoplayHandlerList::Add(CAutoplayHandlerList *this, struct IAutoplayHandler *a2)
{
  __int64 v2; // rax
  int v5; // ebx
  int *v6; // rax
  int v7; // r12d
  int i; // esi
  struct _DPA *v9; // rcx
  _QWORD *Ptr; // rax
  _QWORD *v11; // r14
  __int64 v12; // rcx
  __int64 v13; // rax
  int v14; // edx
  LPVOID pv; // [rsp+20h] [rbp-30h] BYREF
  int v17; // [rsp+28h] [rbp-28h] BYREF
  int v18; // [rsp+2Ch] [rbp-24h] BYREF
  FILETIME FileTime2; // [rsp+30h] [rbp-20h] BYREF
  FILETIME FileTime1; // [rsp+38h] [rbp-18h] BYREF

  v2 = *(_QWORD *)a2;
  pv = 0LL;
  FileTime1 = 0LL;
  (*(void (__fastcall **)(struct IAutoplayHandler *, FILETIME *))(v2 + 96))(a2, &FileTime1);
  v5 = (*(__int64 (__fastcall **)(struct IAutoplayHandler *, LPVOID *))(*(_QWORD *)a2 + 32LL))(a2, &pv);
  if ( v5 >= 0 )
  {
    v6 = (int *)*((_QWORD *)this + 2);
    if ( v6 )
      v7 = *v6;
    else
      v7 = 0;
    for ( i = 0; ; ++i )
    {
      v9 = (struct _DPA *)*((_QWORD *)this + 2);
      if ( i >= v7 )
        break;
      Ptr = DPA_GetPtr(v9, i);
      v11 = Ptr;
      if ( Ptr )
      {
        v12 = *Ptr;
        v17 = 0;
        v18 = 0;
        (*(void (__fastcall **)(_QWORD *, LPVOID, int *))(v12 + 152))(Ptr, pv, &v17);
        (*(void (__fastcall **)(_QWORD *, struct IAutoplayHandler *, int *))(*v11 + 160LL))(v11, a2, &v18);
        if ( !v17 || v18 )
          goto LABEL_17;
        v13 = *v11;
        FileTime2 = 0LL;
        (*(void (__fastcall **)(_QWORD *, FILETIME *))(v13 + 96))(v11, &FileTime2);
        if ( CompareFileTime(&FileTime1, &FileTime2) > 0 )
        {
          v9 = (struct _DPA *)*((_QWORD *)this + 2);
          v14 = i;
          goto LABEL_14;
        }
      }
    }
    v14 = 0x7FFFFFFF;
LABEL_14:
    if ( DPA_InsertPtr(v9, v14, a2) == -1 )
    {
      v5 = -2147024882;
    }
    else
    {
      v5 = 0;
      (*(void (__fastcall **)(struct IAutoplayHandler *))(*(_QWORD *)a2 + 8LL))(a2);
    }
LABEL_17:
    CoTaskMemFree(pv);
  }
  return (unsigned int)v5;
}
