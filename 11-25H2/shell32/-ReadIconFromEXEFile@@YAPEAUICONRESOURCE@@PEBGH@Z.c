/*
 * XREFs of ?ReadIconFromEXEFile@@YAPEAUICONRESOURCE@@PEBGH@Z @ 0x180596F64
 * Callers:
 *     ?WriteIconToICOFile@@YA_NPEBGH0@Z @ 0x1805979B4 (-WriteIconToICOFile@@YA_NPEBGH0@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18001DAA0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18004A634 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     WINRT_IMPL_FreeLibrary @ 0x180234422 (WINRT_IMPL_FreeLibrary.c)
 *     EnumResourceNamesExW_0 @ 0x18023442E (EnumResourceNamesExW_0.c)
 *     LoadResource_0 @ 0x180234755 (LoadResource_0.c)
 *     LockResource_0 @ 0x180234761 (LockResource_0.c)
 *     LoadLibraryExW_0 @ 0x180234C1F (LoadLibraryExW_0.c)
 *     FindResourceW_0 @ 0x180234E2B (FindResourceW_0.c)
 *     SizeofResource_0 @ 0x180234E37 (SizeofResource_0.c)
 *     ?AdjustIconImagePointers@@YA_NPEAUICONIMAGE@@@Z @ 0x180596CB0 (-AdjustIconImagePointers@@YA_NPEAUICONIMAGE@@@Z.c)
 *     ?FreeIconResource@@YAXPEAPEAUICONRESOURCE@@@Z @ 0x180596DA0 (-FreeIconResource@@YAXPEAPEAUICONRESOURCE@@@Z.c)
 *     ?IsPNGImage@@YA_NPEBE@Z @ 0x180596E04 (-IsPNGImage@@YA_NPEBE@Z.c)
 *     ?IsValidPNGImage@@YA_NPEBE@Z @ 0x180596E30 (-IsValidPNGImage@@YA_NPEBE@Z.c)
 *     memcpy_0 @ 0x1805FD9D4 (memcpy_0.c)
 */

struct ICONRESOURCE *__fastcall ReadIconFromEXEFile(LPCWSTR lpSrc, int a2)
{
  char v3; // r15
  struct ICONRESOURCE *v4; // rbx
  HMODULE Library; // rsi
  const WCHAR *v6; // rdx
  HRSRC ResourceW_0; // rax
  HGLOBAL Resource_0; // rax
  void *v9; // rcx
  _WORD *v10; // rdi
  int v11; // eax
  char *v12; // rcx
  unsigned int v13; // eax
  DWORD *v14; // r14
  unsigned int v15; // r13d
  HRSRC v16; // rax
  HRSRC v17; // r12
  HGLOBAL v18; // rax
  const unsigned __int8 *v19; // rax
  const unsigned __int8 *v20; // rdi
  const unsigned __int8 *v21; // rcx
  unsigned __int8 *v22; // rcx
  int v23; // r12d
  int v24; // r13d
  DWORD v25; // eax
  void *v26; // rcx
  DWORD v27; // eax
  __int64 v28; // r12
  void *v29; // rcx
  int v31; // [rsp+30h] [rbp-D0h]
  unsigned int i; // [rsp+34h] [rbp-CCh]
  struct ICONRESOURCE *v33; // [rsp+38h] [rbp-C8h] BYREF
  unsigned int v34; // [rsp+40h] [rbp-C0h]
  LPCWSTR lpName; // [rsp+48h] [rbp-B8h] BYREF
  HRSRC hResInfo; // [rsp+50h] [rbp-B0h]
  _WORD *v37; // [rsp+58h] [rbp-A8h]
  LONG_PTR lParam[2]; // [rsp+60h] [rbp-A0h] BYREF
  int v39; // [rsp+70h] [rbp-90h]
  int v40; // [rsp+74h] [rbp-8Ch]
  WCHAR Dest[264]; // [rsp+80h] [rbp-80h] BYREF
  __int16 v42; // [rsp+290h] [rbp+190h] BYREF

  v3 = 0;
  v4 = 0LL;
  v33 = 0LL;
  if ( !ExpandEnvironmentStringsForUserW(0LL, lpSrc, Dest, 0x104u) )
    goto LABEL_33;
  Library = LoadLibraryExW_0(Dest, 0LL, 2u);
  if ( !Library )
    goto LABEL_33;
  lpName = (LPCWSTR)&v42;
  if ( a2 >= 0 )
  {
    lParam[0] = (LONG_PTR)&lpName;
    v42 = 0;
    v39 = a2;
    lParam[1] = 260LL;
    v40 = 0;
    EnumResourceNamesExW_0(
      Library,
      (LPCWSTR)0xE,
      (ENUMRESNAMEPROCW)CIconResourceEnumHelper::MyEnumProcedure,
      (LONG_PTR)lParam,
      3u,
      0);
    v6 = lpName;
  }
  else
  {
    v6 = (const WCHAR *)(unsigned __int16)-(__int16)a2;
    lpName = v6;
  }
  ResourceW_0 = FindResourceW_0(Library, v6, (LPCWSTR)0xE);
  if ( ResourceW_0 )
  {
    Resource_0 = LoadResource_0(Library, ResourceW_0);
    if ( Resource_0 )
    {
      v37 = LockResource_0(Resource_0);
      v10 = v37;
      if ( v37 )
      {
        if ( v37[2] <= 0x3E8u )
        {
          v11 = CTLocalAllocPolicy::Alloc(
                  v9,
                  64,
                  ((unsigned __int64)(unsigned __int16)v37[2] << 6) + 1112,
                  (void **)&v33);
          v4 = v33;
          if ( v11 >= 0 )
          {
            v12 = (char *)v33 + 524;
            *((_DWORD *)v33 + 261) = (unsigned __int16)v10[2];
            StringCchCopyW(v12, 260LL, (char *)Dest);
            StringCchCopyW((char *)v4 + 4, 260LL, (char *)&pszStart);
            v13 = *((_DWORD *)v4 + 261);
            v14 = (DWORD *)((char *)v4 + 1072);
            v34 = v13;
            v15 = 0;
            v31 = 0;
            for ( i = 0; ; i = v15 )
            {
              if ( v15 >= v13 )
              {
                if ( *((_DWORD *)v4 + 261) )
                  v3 = 1;
                break;
              }
              v16 = FindResourceW_0(Library, (LPCWSTR)(unsigned __int16)v10[7 * v15 + 9], (LPCWSTR)3);
              hResInfo = v16;
              v17 = v16;
              if ( !v16 )
                break;
              v18 = LoadResource_0(Library, v16);
              if ( !v18 )
                break;
              v19 = (const unsigned __int8 *)LockResource_0(v18);
              v20 = v19;
              if ( !v19 )
                break;
              if ( IsPNGImage(v19) )
              {
                if ( !IsValidPNGImage(v21) )
                  break;
                v23 = v22[23] + ((v22[22] + (((v22[20] << 8) + v22[21]) << 8)) << 8);
                if ( (unsigned int)(v23 - 1) > 0xFF )
                  goto LABEL_23;
                v24 = v22[19] + ((((v22[17] + (v22[16] << 8)) << 8) + v22[18]) << 8);
                if ( (unsigned int)(v24 - 1) > 0xFF )
                {
                  v15 = i;
LABEL_23:
                  --*((_DWORD *)v4 + 261);
                  goto LABEL_24;
                }
                v25 = SizeofResource_0(Library, hResInfo);
                *v14 = v25;
                if ( (int)CTLocalAllocPolicy::Alloc(v26, 64, v25, (void **)v4 + 8 * (__int64)v31 + 133) < 0 )
                  break;
                memcpy_0(*((void **)v14 - 1), v20, *v14);
                *(v14 - 6) = v24;
                v15 = i;
                *(v14 - 5) = v23;
                *((_QWORD *)v14 + 2) = *((_QWORD *)v14 - 1) + 16LL;
              }
              else
              {
                if ( (unsigned int)(*((_DWORD *)v20 + 2) - 2) > 0x1FE || (unsigned int)(*((_DWORD *)v20 + 1) - 1) > 0xFF )
                  goto LABEL_23;
                v27 = SizeofResource_0(Library, v17);
                v28 = (__int64)v31 << 6;
                *v14 = v27;
                if ( (int)CTLocalAllocPolicy::Alloc(v29, 64, v27, (void **)((char *)v4 + v28 + 1064)) < 0 )
                  break;
                memcpy_0(*((void **)v14 - 1), v20, *v14);
                if ( !AdjustIconImagePointers((struct ICONRESOURCE *)((char *)v4 + v28 + 1048)) )
                  break;
              }
              ++v31;
              v14 += 16;
LABEL_24:
              v10 = v37;
              ++v15;
              v13 = v34;
            }
          }
        }
      }
    }
  }
  WINRT_IMPL_FreeLibrary(Library);
  if ( !v3 )
  {
LABEL_33:
    FreeIconResource(&v33);
    return v33;
  }
  return v4;
}
