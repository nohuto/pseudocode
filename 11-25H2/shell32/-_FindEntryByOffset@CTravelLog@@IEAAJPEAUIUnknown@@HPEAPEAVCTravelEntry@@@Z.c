/*
 * XREFs of ?_FindEntryByOffset@CTravelLog@@IEAAJPEAUIUnknown@@HPEAPEAVCTravelEntry@@@Z @ 0x1801147BC
 * Callers:
 *     ?_PopulateTravelLogUI@CTravelLog@@IEAAJPEAUIUnknown@@PEAUHMENU__@@PEAUIShellTravelLogUI@@HHHK@Z @ 0x180022598 (-_PopulateTravelLogUI@CTravelLog@@IEAAJPEAUIUnknown@@PEAUHMENU__@@PEAUIShellTravelLogUI@@HHHK@Z.c)
 *     ?GetTravelEntry@CTravelLog@@UEAAJPEAUIUnknown@@HPEAPEAUITravelEntry@@@Z @ 0x180114700 (-GetTravelEntry@CTravelLog@@UEAAJPEAUIUnknown@@HPEAPEAUITravelEntry@@@Z.c)
 *     ?DeleteIndexEntry@CTravelLog@@UEAAJPEAUIUnknown@@H@Z @ 0x18043A300 (-DeleteIndexEntry@CTravelLog@@UEAAJPEAUIUnknown@@H@Z.c)
 *     ?GetToolTipText@CTravelLog@@UEAAJPEAUIUnknown@@HHPEAGK@Z @ 0x18043A770 (-GetToolTipText@CTravelLog@@UEAAJPEAUIUnknown@@HHPEAGK@Z.c)
 *     ?Travel@CTravelLog@@UEAAJPEAUIUnknown@@H@Z @ 0x18043AFE0 (-Travel@CTravelLog@@UEAAJPEAUIUnknown@@H@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CTravelLog::_FindEntryByOffset(
        CTravelLog *this,
        struct IUnknown *a2,
        int a3,
        struct CTravelEntry **a4)
{
  __int64 v4; // rdi
  int v6; // r14d
  BOOL v8; // esi
  __int64 v10; // rcx
  struct IUnknownVtbl *v11; // rax
  int v12; // ebx
  int v13; // ebx
  __int64 v14; // rcx
  struct IUnknownVtbl *lpVtbl; // rax
  int v16; // ebx
  int v17; // ebx
  __int64 v18; // [rsp+30h] [rbp-20h] BYREF
  __int64 v19; // [rsp+38h] [rbp-18h] BYREF

  v4 = *((_QWORD *)this + 5);
  v6 = a3;
  v8 = 1;
  if ( a3 < 0 )
  {
    while ( 1 )
    {
      if ( !v4 )
        goto LABEL_8;
      v4 = *(_QWORD *)(v4 + 120);
      if ( v4 )
        break;
LABEL_32:
      if ( !v6 )
        goto LABEL_6;
    }
    v14 = 0LL;
    if ( *(_DWORD *)(v4 + 36) != 2 || v8 )
    {
      lpVtbl = a2->lpVtbl;
      v18 = 0LL;
      v19 = 0LL;
      if ( ((__int64 (__fastcall *)(struct IUnknown *, GUID *, __int64 *))lpVtbl->QueryInterface)(
             a2,
             &GUID_0ad364ce_adcb_11d3_8269_00805fc732c0,
             &v19) >= 0 )
      {
        v16 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, __int64 *))(*(_QWORD *)v19 + 32LL))(
                v19,
                *(unsigned int *)(v4 + 72),
                *(_QWORD *)(v4 + 40),
                &v18);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
        if ( v16 >= 0 )
        {
          v14 = v18;
          v17 = 1;
LABEL_27:
          v18 = 0LL;
          if ( v14 )
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
          if ( v17 )
          {
            ++v6;
            v8 = v8 && *(_DWORD *)(v4 + 36) == 2;
          }
          goto LABEL_32;
        }
      }
      v14 = v18;
    }
    v17 = 0;
    goto LABEL_27;
  }
  if ( a3 > 0 )
  {
    while ( 1 )
    {
      if ( !v4 )
        goto LABEL_8;
      v4 = *(_QWORD *)(v4 + 128);
      if ( v4 )
        break;
LABEL_5:
      if ( !v6 )
        goto LABEL_6;
    }
    v10 = 0LL;
    if ( *(_DWORD *)(v4 + 36) != 2 || v8 )
    {
      v11 = a2->lpVtbl;
      v18 = 0LL;
      v19 = 0LL;
      if ( ((__int64 (__fastcall *)(struct IUnknown *, GUID *, __int64 *))v11->QueryInterface)(
             a2,
             &GUID_0ad364ce_adcb_11d3_8269_00805fc732c0,
             &v19) >= 0 )
      {
        v12 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, __int64 *))(*(_QWORD *)v19 + 32LL))(
                v19,
                *(unsigned int *)(v4 + 72),
                *(_QWORD *)(v4 + 40),
                &v18);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
        if ( v12 >= 0 )
        {
          v10 = v18;
          v13 = 1;
LABEL_14:
          v18 = 0LL;
          if ( v10 )
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
          if ( v13 )
          {
            --v6;
            v8 = v8 && *(_DWORD *)(v4 + 36) == 2;
          }
          goto LABEL_5;
        }
      }
      v10 = v18;
    }
    v13 = 0;
    goto LABEL_14;
  }
LABEL_6:
  if ( v4 )
  {
    *a4 = (struct CTravelEntry *)v4;
    return 0LL;
  }
  else
  {
LABEL_8:
    *a4 = 0LL;
    return 2147500037LL;
  }
}
