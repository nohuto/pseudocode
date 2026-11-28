/*
 * XREFs of ?HiddenProperties_CreateIDListWithPropStore@@YAJW4IDLHID@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAUIUnknown@@PEAPEAU2@@Z @ 0x1801B60F8
 * Callers:
 *     ?HiddenProperties_CreateItemWithPropStore@@YAJW4IDLHID@@PEAUIShellItem@@PEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1801B630C (-HiddenProperties_CreateItemWithPropStore@@YAJW4IDLHID@@PEAUIShellItem@@PEAUIUnknown@@AEBU_GUID@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130B8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?ULongLongMult@@YAJ_K0PEA_K@Z @ 0x18007D330 (-ULongLongMult@@YAJ_K0PEA_K@Z.c)
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800A41FC (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ??1?$CCoTaskMemPtr@E@@QEAA@XZ @ 0x1800C9790 (--1-$CCoTaskMemPtr@E@@QEAA@XZ.c)
 *     memcpy_s_0 @ 0x180111C2C (memcpy_s_0.c)
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x18019D670 (-SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     ?ILCloneWithHiddenID@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEFBU_HIDDENITEMID@@PEAPEAU1@@Z @ 0x1801B6500 (-ILCloneWithHiddenID@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEFBU_HIDDENITEMID@@PEAPEAU1@@Z.c)
 *     ?ILFindHiddenIDOn@@YAPEFBU_HIDDENITEMID@@PEFBU_ITEMIDLIST_RELATIVE@@W4IDLHID@@H@Z @ 0x1801B66CC (-ILFindHiddenIDOn@@YAPEFBU_HIDDENITEMID@@PEFBU_ITEMIDLIST_RELATIVE@@W4IDLHID@@H@Z.c)
 *     ?UShortAdd@@YAJGGPEAG@Z @ 0x1801B7BA4 (-UShortAdd@@YAJGGPEAG@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall HiddenProperties_CreateIDListWithPropStore(
        int a1,
        const ITEMIDLIST *a2,
        __int64 (__fastcall ***a3)(_QWORD, GUID *, __int64 *),
        struct _ITEMIDLIST_RELATIVE **a4)
{
  __int64 (__fastcall **v5)(_QWORD, GUID *, __int64 *); // rax
  __int64 (__fastcall *v8)(_QWORD, GUID *, __int64 *); // rbx
  int v9; // edi
  struct _ITEMIDLIST_RELATIVE *v10; // rsi
  __int64 v11; // rax
  int v12; // ecx
  rsize_t v13; // r15
  char *v14; // rbx
  void *v15; // rcx
  char v16; // r10
  int v17; // eax
  __int64 v19; // [rsp+20h] [rbp-20h] BYREF
  void *v20; // [rsp+28h] [rbp-18h] BYREF
  void *v21; // [rsp+30h] [rbp-10h] BYREF
  struct _ITEMIDLIST_RELATIVE *v22; // [rsp+38h] [rbp-8h] BYREF
  int v23; // [rsp+80h] [rbp+40h] BYREF
  rsize_t SourceSize; // [rsp+90h] [rbp+50h] BYREF
  struct _ITEMIDLIST_RELATIVE *Source; // [rsp+98h] [rbp+58h] BYREF

  v23 = a1;
  *a4 = 0LL;
  v5 = *a3;
  v19 = 0LL;
  v8 = *v5;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v19);
  v9 = v8(a3, &GUID_e318ad57_0aa0_450f_aca5_6fab7103d917, &v19);
  if ( v9 >= 0 )
  {
    LODWORD(SourceSize) = 0;
    v21 = 0LL;
    v9 = (*(__int64 (__fastcall **)(__int64, void **, rsize_t *))(*(_QWORD *)v19 + 40LL))(v19, &v21, &SourceSize);
    if ( v9 >= 0 )
    {
      Source = 0LL;
      v9 = SHILClone(a2, &Source);
      if ( v9 >= 0 )
      {
        v10 = Source;
        v11 = ILFindHiddenIDOn(Source, 3203334181LL);
        if ( v11 )
          *(_DWORD *)(v11 + 4) = -1091633152;
        if ( (unsigned int)SourceSize > 0xFFFF )
        {
          v9 = -2147024362;
        }
        else
        {
          LOWORD(v23) = 0;
          v9 = UShortAdd(8u, SourceSize, (unsigned __int16 *)&v23);
          if ( v9 >= 0 )
          {
            v13 = (unsigned __int16)v23;
            v14 = 0LL;
            v22 = 0LL;
            v20 = 0LL;
            v9 = ULongLongMult((unsigned __int16)v23, (unsigned int)(v12 - 7), (unsigned __int64 *)&v22);
            if ( v9 >= 0 )
            {
              v17 = CTCoAllocPolicy::Alloc(v15, v16, (SIZE_T)v22, &v20);
              v14 = (char *)v20;
              v9 = v17;
            }
            if ( v9 >= 0 )
            {
              LODWORD(Source) = (unsigned __int16)v13;
              HIDWORD(Source) = -1091633115;
              memcpy_s_0(v14, v13, &Source, 8uLL);
              memcpy_s_0(v14 + 8, v13 - 8, v21, (unsigned int)SourceSize);
              v22 = v10;
              if ( v10 && *(_WORD *)v10 )
              {
                ILCloneWithHiddenID(v10, (const struct _HIDDENITEMID *)v14, &v22);
                ILFree((LPITEMIDLIST)v10);
                v10 = v22;
              }
              CoTaskMemFree(0LL);
              Source = v10;
              if ( v10 )
              {
                v9 = 0;
                Source = 0LL;
                *a4 = v10;
              }
              else
              {
                v9 = -2147024882;
              }
            }
            CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>(&v20);
          }
        }
      }
      CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>((void **)&Source);
    }
    CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>(&v21);
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v19);
  return (unsigned int)v9;
}
