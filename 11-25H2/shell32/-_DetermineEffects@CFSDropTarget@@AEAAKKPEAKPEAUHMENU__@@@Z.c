/*
 * XREFs of ?_DetermineEffects@CFSDropTarget@@AEAAKKPEAKPEAUHMENU__@@@Z @ 0x1800CE578
 * Callers:
 *     ?DragOver@CFSDropTarget@@UEAAJKU_POINTL@@PEAK@Z @ 0x1800CE410 (-DragOver@CFSDropTarget@@UEAAJKU_POINTL@@PEAK@Z.c)
 *     ?DragEnter@CFSDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x1800CF610 (-DragEnter@CFSDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 *     ?Drop@CFSDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x18046E060 (-Drop@CFSDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 * Callees:
 *     ?_FilterHIDA@CFSDropTarget@@CAJPEAV1@PEAUtagFORMATETC@@KKPEAK2PEAUFSMENUINFO@@@Z @ 0x1800CE790 (-_FilterHIDA@CFSDropTarget@@CAJPEAV1@PEAUtagFORMATETC@@KKPEAK2PEAUFSMENUINFO@@@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CFSDropTarget::_DetermineEffects(CFSDropTarget *this, unsigned int a2, unsigned int *a3, HMENU a4)
{
  __int64 v6; // rcx
  unsigned int v7; // ebx
  unsigned int v8; // r9d
  int v9; // eax
  bool v10; // zf
  unsigned int v12; // r14d
  unsigned int v13; // r12d
  char *v14; // rsi
  __int64 v15; // rdi
  __int64 v16; // r9
  unsigned int *v17; // rax
  struct tagFORMATETC *v18; // rdx
  struct FSMENUINFO *v19; // [rsp+30h] [rbp-D0h]
  unsigned int v21; // [rsp+44h] [rbp-BCh]
  int v22; // [rsp+48h] [rbp-B8h]
  __int64 v25; // [rsp+60h] [rbp-A0h] BYREF
  _QWORD v26[3]; // [rsp+68h] [rbp-98h] BYREF
  unsigned int v27; // [rsp+80h] [rbp-80h] BYREF
  unsigned int v28; // [rsp+84h] [rbp-7Ch] BYREF
  unsigned int v29; // [rsp+88h] [rbp-78h] BYREF
  _BYTE v30[8]; // [rsp+90h] [rbp-70h] BYREF
  LPVOID pv[255]; // [rsp+98h] [rbp-68h]

  *a3 &= ~*((_DWORD *)this + 23);
  v6 = *((_QWORD *)this + 8);
  v7 = 1;
  v8 = 0;
  v27 = 0;
  v29 = 0;
  v26[0] = a4;
  v26[1] = 0LL;
  v26[2] = 0LL;
  v25 = 0LL;
  if ( v6 )
  {
    if ( (*(int (__fastcall **)(__int64, __int64, __int64 *, _QWORD))(*(_QWORD *)v6 + 64LL))(v6, 1LL, &v25, 0LL) >= 0 )
    {
      do
      {
        v28 = 0;
        v9 = (*(__int64 (__fastcall **)(__int64, __int64, _BYTE *, unsigned int *))(*(_QWORD *)v25 + 24LL))(
               v25,
               64LL,
               v30,
               &v28);
        v22 = v9;
        v10 = v9 == 0;
        if ( v9 >= 0 )
        {
          v12 = 0;
          v21 = 0;
          if ( v28 )
          {
            do
            {
              v13 = 0;
              v14 = (char *)&unk_180617998;
              v15 = 32LL * v12;
              do
              {
                if ( **((_WORD **)v14 - 1) == *(_WORD *)&v30[v15]
                  && *(_DWORD *)v14 == LODWORD(pv[4 * v12 + 1])
                  && ((__int64)pv[4 * v12 + 2] & *((_DWORD *)v14 + 1)) != 0 )
                {
                  v16 = *a3;
                  v17 = &v27;
                  v19 = (struct FSMENUINFO *)((unsigned __int64)v26 & -(__int64)(a4 != 0LL));
                  if ( v27 )
                    v17 = 0LL;
                  v18 = (struct tagFORMATETC *)&v30[v15];
                  if ( *((__int64 (__usercall **)@<rax>(struct CFSDropTarget *@<rcx>, struct tagFORMATETC *@<rdx>, unsigned int@<r8d>, unsigned int@<r9d>, unsigned int *, unsigned int *, struct FSMENUINFO *))v14
                       + 1) == CFSDropTarget::_FilterHIDA )
                    CFSDropTarget::_FilterHIDA(this, v18, a2, v16, &v29, v17, v19);
                  else
                    (*((void (__fastcall **)(CFSDropTarget *, struct tagFORMATETC *, _QWORD, __int64, unsigned int *, unsigned int *, struct FSMENUINFO *))v14
                     + 1))(
                      this,
                      v18,
                      a2,
                      v16,
                      &v29,
                      v17,
                      v19);
                }
                ++v13;
                v14 += 24;
              }
              while ( v13 < 0xC );
              CoTaskMemFree(pv[4 * v12]);
              v12 = v21 + 1;
              v21 = v12;
            }
            while ( v12 < v28 );
            v9 = v22;
          }
          v10 = v9 == 0;
        }
      }
      while ( v10 );
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v25 + 16LL))(v25);
    }
    v8 = v27;
  }
  *a3 &= v29;
  if ( !v8 || (v8 & *a3) != 0 )
  {
    return v8;
  }
  else if ( (*(_BYTE *)a3 & 1) == 0 )
  {
    v7 = 2;
    if ( (*(_BYTE *)a3 & 2) == 0 )
      return *(_BYTE *)a3 & 4;
  }
  return v7;
}
