/*
 * XREFs of ?_GetFilters@CSuggestFilterWorker@@AEAAJPEAUIShellFolder3@@U_tagpropertykey@@@Z @ 0x18043ADF0
 * Callers:
 *     ?_GetFilterResults@CSuggestFilterWorker@@AEAAJXZ @ 0x18043ACA4 (-_GetFilterResults@CSuggestFilterWorker@@AEAAJXZ.c)
 * Callees:
 *     DPA_InsertPtr @ 0x1800400A0 (DPA_InsertPtr.c)
 *     ?_ShouldContinue@CFrameWorkItem@@IEAAHXZ @ 0x180047274 (-_ShouldContinue@CFrameWorkItem@@IEAAHXZ.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?_GetStackedFolder@CSuggestFilterWorker@@AEAAJPEAUIShellFolder3@@U_tagpropertykey@@PEAPEAU2@@Z @ 0x18043B1B4 (-_GetStackedFolder@CSuggestFilterWorker@@AEAAJPEAUIShellFolder3@@U_tagpropertykey@@PEAPEAU2@@Z.c)
 *     ?_ReturnInitialResults@CSuggestFilterWorker@@AEAAJXZ @ 0x18043BED0 (-_ReturnInitialResults@CSuggestFilterWorker@@AEAAJXZ.c)
 *     CFilterWorkerItem_CreateInstance @ 0x18043C1A0 (CFilterWorkerItem_CreateInstance.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CSuggestFilterWorker::_GetFilters(
        LPARAM lParam,
        struct IShellFolder3 *a2,
        struct _tagpropertykey *a3)
{
  GUID fmtid; // xmm0
  DWORD pid; // eax
  HRESULT StackedFolder; // ebx
  int *v7; // rax
  int v8; // r14d
  void *v9; // rbx
  __int64 (__fastcall *v10)(void *, _QWORD, _QWORD, void *); // rdi
  unsigned int v11; // eax
  void *p; // [rsp+40h] [rbp-29h] BYREF
  IShellFolder *psf; // [rsp+48h] [rbp-21h] BYREF
  LPCITEMIDLIST pidl; // [rsp+50h] [rbp-19h] BYREF
  void *ppv; // [rsp+58h] [rbp-11h] BYREF
  __int64 v17; // [rsp+60h] [rbp-9h] BYREF
  VARIANT varIn; // [rsp+70h] [rbp+7h] BYREF

  fmtid = a3->fmtid;
  pid = a3->pid;
  psf = 0LL;
  *(GUID *)&varIn.vt = fmtid;
  *((_DWORD *)&varIn.decVal + 4) = pid;
  StackedFolder = CSuggestFilterWorker::_GetStackedFolder(
                    (CSuggestFilterWorker *)lParam,
                    a2,
                    (struct _tagpropertykey *)&varIn,
                    (struct IShellFolder3 **)&psf);
  if ( StackedFolder >= 0 )
  {
    v17 = 0LL;
    if ( ((unsigned int (__fastcall *)(IShellFolder *, _QWORD, _QWORD, __int64, _QWORD, __int64 *))psf->lpVtbl[2].AddRef)(
           psf,
           0LL,
           0LL,
           32LL,
           0LL,
           &v17) )
    {
      StackedFolder = -2147467259;
    }
    else
    {
      v7 = *(int **)(lParam + 160);
      StackedFolder = 0;
      if ( v7 )
        v8 = *v7;
      else
        v8 = 0;
      pidl = 0LL;
      do
      {
        if ( (*(unsigned int (__fastcall **)(__int64, __int64, LPCITEMIDLIST *))(*(_QWORD *)v17 + 24LL))(
               v17,
               1LL,
               &pidl) )
        {
          break;
        }
        if ( (unsigned int)CFrameWorkItem::_ShouldContinue((CFrameWorkItem *)(lParam + 8)) )
        {
          ppv = 0LL;
          StackedFolder = SHBindToObject(psf, pidl, 0LL, &GUID_fca2857d_1760_4ad3_8c63_c9b602fcbaea, &ppv);
          if ( StackedFolder >= 0 )
          {
            memset(&varIn, 0, sizeof(varIn));
            StackedFolder = ((__int64 (__fastcall *)(IShellFolder *, LPCITEMIDLIST, const PROPERTYKEY *, VARIANT *))psf->lpVtbl[1].EnumObjects)(
                              psf,
                              pidl,
                              &PKEY_FileCount,
                              &varIn);
            if ( StackedFolder >= 0 )
            {
              p = 0LL;
              StackedFolder = CFilterWorkerItem_CreateInstance(0LL, &GUID_7d92f390_a3d8_49ae_a962_7a56d38d43ab, &p);
              if ( StackedFolder >= 0 )
              {
                v9 = ppv;
                v10 = *(__int64 (__fastcall **)(void *, _QWORD, _QWORD, void *))(*(_QWORD *)p + 24LL);
                v11 = VariantToInt32WithDefault(&varIn, 0);
                StackedFolder = v10(p, v11, 0LL, v9);
                if ( StackedFolder >= 0 )
                {
                  if ( DPA_InsertPtr(*(HDPA *)(lParam + 160), 0x7FFFFFFF, p) == -1 )
                  {
                    StackedFolder = -2147024882;
                  }
                  else
                  {
                    StackedFolder = 0;
                    (*(void (__fastcall **)(void *))(*(_QWORD *)p + 8LL))(p);
                    if ( ++v8 == *(_DWORD *)(lParam + 96) && *(_QWORD *)(lParam + 152) )
                      StackedFolder = CSuggestFilterWorker::_ReturnInitialResults(lParam);
                  }
                }
                (*(void (__fastcall **)(void *))(*(_QWORD *)p + 16LL))(p);
              }
              VariantClear(&varIn);
            }
            (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
          }
        }
        else
        {
          StackedFolder = -2147467259;
        }
        ILFree((LPITEMIDLIST)pidl);
      }
      while ( StackedFolder >= 0 );
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
    }
    ((void (__fastcall *)(IShellFolder *))psf->lpVtbl->Release)(psf);
  }
  return (unsigned int)StackedFolder;
}
