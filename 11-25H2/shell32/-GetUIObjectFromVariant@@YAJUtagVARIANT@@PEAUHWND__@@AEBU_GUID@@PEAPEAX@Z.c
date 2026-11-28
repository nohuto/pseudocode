/*
 * XREFs of ?GetUIObjectFromVariant@@YAJUtagVARIANT@@PEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x180562160
 * Callers:
 *     ?_MoveOrCopy@CFolder@@AEAAJIUtagVARIANT@@0@Z @ 0x180562DC8 (-_MoveOrCopy@CFolder@@AEAAJIUtagVARIANT@@0@Z.c)
 * Callees:
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18004A634 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?ULongLongMult@@YAJ_K0PEA_K@Z @ 0x180113428 (-ULongLongMult@@YAJ_K0PEA_K@Z.c)
 *     SHGetUIObjectFromFullPIDL @ 0x180160100 (SHGetUIObjectFromFullPIDL.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     VariantToIDList @ 0x180597A6C (VariantToIDList.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall GetUIObjectFromVariant(struct tagVARIANT *a1, __int64 a2, const struct _GUID *a3, void **a4)
{
  int v5; // ebx
  int v8; // esi
  LONGLONG llVal; // rax
  IRecordInfo *v10; // xmm1_8
  int (__fastcall ***v11)(_QWORD, GUID *, __int64 **); // rcx
  LPITEMIDLIST *v12; // r14
  void *v13; // rcx
  int v14; // eax
  int v15; // edi
  __int64 v16; // rax
  unsigned __int64 *v17; // r8
  int v18; // ecx
  _OWORD v20[2]; // [rsp+40h] [rbp-59h] BYREF
  __int128 v21; // [rsp+60h] [rbp-39h] BYREF
  __int64 v22; // [rsp+70h] [rbp-29h]
  void *v23; // [rsp+80h] [rbp-19h] BYREF
  unsigned __int64 v24; // [rsp+88h] [rbp-11h] BYREF
  __int64 *v25; // [rsp+90h] [rbp-9h] BYREF
  LPITEMIDLIST pidl; // [rsp+98h] [rbp-1h] BYREF
  __int64 v27; // [rsp+A0h] [rbp+7h] BYREF
  int v28; // [rsp+A8h] [rbp+Fh] BYREF

  v5 = 0;
  *a4 = 0LL;
  pidl = 0LL;
  v8 = VariantToIDList(a1, &pidl);
  if ( v8 < 0 )
  {
    if ( a1->vt == 16396 )
    {
      llVal = a1->llVal;
      if ( llVal )
      {
        v10 = *(IRecordInfo **)(llVal + 16);
        *(_OWORD *)&a1->vt = *(_OWORD *)llVal;
        a1->pRecInfo = v10;
      }
    }
    v25 = 0LL;
    if ( a1->vt == 9 )
    {
      v11 = (int (__fastcall ***)(_QWORD, GUID *, __int64 **))a1->llVal;
      if ( v11 )
      {
        if ( (**v11)(v11, &GUID_744129e0_cbe5_11ce_8350_444553540000, &v25) >= 0 )
        {
          v28 = 0;
          if ( !(*(unsigned int (__fastcall **)(__int64 *, int *))(*v25 + 56))(v25, &v28) && v28 )
          {
            v23 = 0LL;
            v12 = 0LL;
            v24 = 0LL;
            v8 = ULongLongMult(v28, 8uLL, &v24);
            if ( v8 >= 0 )
            {
              v14 = CTLocalAllocPolicy::Alloc(v13, 64, v24, &v23);
              v12 = (LPITEMIDLIST *)v23;
              v8 = v14;
            }
            if ( v8 >= 0 )
            {
              LOWORD(v20[0]) = 3;
              v24 = 0LL;
              v15 = 0;
              memset((char *)v20 + 2, 0, 22);
              DWORD2(v20[0]) = 0;
              if ( v28 > 0 )
              {
                do
                {
                  v23 = 0LL;
                  v21 = v20[0];
                  v16 = *v25;
                  v22 = *(_QWORD *)&v20[1];
                  if ( (*(int (__fastcall **)(__int64 *, __int128 *, void **))(v16 + 80))(v25, &v21, &v23) >= 0 && v23 )
                  {
                    v27 = 0LL;
                    if ( (**(int (__fastcall ***)(void *, GUID *, __int64 *))v23)(
                           v23,
                           &GUID_b3a4b685_b685_4805_99d9_5dead2873236,
                           &v27) >= 0 )
                    {
                      v17 = &v24;
                      if ( v15 )
                        v17 = 0LL;
                      (*(void (__fastcall **)(__int64, _QWORD, unsigned __int64 *, LPITEMIDLIST *))(*(_QWORD *)v27 + 32LL))(
                        v27,
                        0LL,
                        v17,
                        &v12[v15]);
                      (*(void (__fastcall **)(__int64))(*(_QWORD *)v27 + 16LL))(v27);
                    }
                    (*(void (__fastcall **)(void *))(*(_QWORD *)v23 + 16LL))(v23);
                  }
                  v18 = v28;
                  DWORD2(v20[0]) = ++v15;
                }
                while ( v15 < v28 );
                if ( v24 )
                {
                  v8 = (*(__int64 (__fastcall **)(unsigned __int64, __int64, _QWORD, LPITEMIDLIST *, GUID *, _QWORD, void **))(*(_QWORD *)v24 + 80LL))(
                         v24,
                         a2,
                         (unsigned int)v28,
                         v12,
                         &GUID_0000010e_0000_0000_c000_000000000046,
                         0LL,
                         a4);
                  (*(void (__fastcall **)(unsigned __int64))(*(_QWORD *)v24 + 16LL))(v24);
                  v18 = v28;
                }
                if ( v18 > 0 )
                {
                  do
                    ILFree(v12[v5++]);
                  while ( v5 < v28 );
                }
              }
              LocalFree(v12);
            }
          }
          (*(void (__fastcall **)(__int64 *))(*v25 + 16))(v25);
        }
      }
    }
  }
  else
  {
    v8 = SHGetUIObjectFromFullPIDL(pidl, a2, (__int64)&GUID_0000010e_0000_0000_c000_000000000046, a4);
    ILFree(pidl);
  }
  return (unsigned int)v8;
}
