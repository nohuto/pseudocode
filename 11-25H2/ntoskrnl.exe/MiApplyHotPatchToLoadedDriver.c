/*
 * XREFs of MiApplyHotPatchToLoadedDriver
 * Callers:
 *     MiApplyHotPatchToDriver
 * Callees:
 *     KeIsImageIATProtected
 *     MI_IS_PHYSICAL_ADDRESS
 *     MiApplyDriverHotPatch
 *     MiDriverLoadSucceeded
 *     MiEnumerateBasePatches
 *     MiGenerateSystemImageNames
 *     MiGetBaseLoaderPortion
 *     MiGetPteAddress
 *     MiHandleDriverNonPagedSections
 *     MiMakeZeroedPageTables
 *     MiSectionControlArea
 *     MmLoadSystemImageEx
 *     MmUnloadSystemImage
 *     VslPrepareDriverForPatch
 */

__int64 __fastcall MiApplyHotPatchToLoadedDriver(unsigned __int64 a1, unsigned __int16 *a2, int a3)
{
  unsigned __int64 v4; // rcx
  int v7; // esi
  __int64 PteAddress; // rax
  unsigned int v9; // edx
  __int64 v10; // rcx
  int v12; // r14d
  __int64 v13; // rcx
  int IsImageIATProtected; // r13d
  int v15; // ebx
  int v16; // eax
  int SystemImage; // eax
  __int64 BaseLoaderPortion; // rax
  unsigned int *v19; // r9
  unsigned int *v20; // rcx
  unsigned __int64 v21; // rax
  __int64 i; // rdx
  unsigned __int64 v23; // rax
  unsigned __int64 v24; // r9
  int v25; // ecx
  UNICODE_STRING v26; // [rsp+40h] [rbp-29h] BYREF
  UNICODE_STRING v27; // [rsp+50h] [rbp-19h] BYREF
  UNICODE_STRING v28; // [rsp+60h] [rbp-9h] BYREF
  __int128 v29; // [rsp+70h] [rbp+7h] BYREF
  __int64 v30; // [rsp+80h] [rbp+17h]
  unsigned int *v31; // [rsp+D0h] [rbp+67h] BYREF
  __int64 v32; // [rsp+E8h] [rbp+7Fh] BYREF

  v32 = 0LL;
  v31 = 0LL;
  v4 = *(_QWORD *)(a1 + 48);
  v30 = 0LL;
  v26 = 0LL;
  v28 = 0LL;
  v7 = 0;
  v27 = 0LL;
  v29 = 0LL;
  if ( (unsigned int)MI_IS_PHYSICAL_ADDRESS(v4) )
  {
    PteAddress = MiGetPteAddress(*(_QWORD *)(a1 + 48), *(unsigned int *)(a1 + 64));
    v10 = PteAddress + 8 * (((v9 >> 12) + ((v9 & 0xFFF) != 0) + 511LL) & 0xFFFFFFFFFFFFFE00uLL);
    if ( !(unsigned int)MiMakeZeroedPageTables(
                          v10,
                          v10 + 8 * (((unsigned int)dword_140E3772C >> 12) + ((dword_140E3772C & 0xFFF) != 0) - 1LL),
                          0,
                          11) )
    {
      return 3221225626LL;
    }
  }
  v12 = (*(_DWORD *)(MiGetBaseLoaderPortion(a1) + 184) >> 2) & 2 | 0x40000000;
  IsImageIATProtected = KeIsImageIATProtected(v13);
  v15 = MiGenerateSystemImageNames(a2, 0LL, 0LL, &v26, &v28, &v27);
  if ( v15 >= 0 )
  {
    v16 = v12 | 0x20000000;
    if ( !IsImageIATProtected )
    {
      v16 = v12;
    }
    SystemImage = MmLoadSystemImageEx((_DWORD)a2, 0, 0, a3, v16, (__int64)&v31, (__int64)&v32);
    v15 = SystemImage;
    if ( SystemImage != -1073741411 )
    {
      if ( SystemImage != -1073741554 )
      {
        if ( SystemImage < 0 )
        {
          return (unsigned int)v15;
        }
        v20 = v31;
        v7 = 1;
        v21 = *((_QWORD *)v31 + 17);
        if ( v21 != -2LL )
        {
          if ( (v21 & 1) != 0 )
          {
            if ( (v21 & 0xFFFFFFFFFFFFFFFEuLL) == a1 )
            {
LABEL_18:
              v15 = -1073740945;
LABEL_33:
              MiDriverLoadSucceeded((__int64)v20, (__int64)a2, &v27, (__int64)&v26);
LABEL_34:
              if ( v7 )
              {
                MmUnloadSystemImage(v31);
              }
              return (unsigned int)v15;
            }
          }
          else
          {
            for ( i = 0LL; (unsigned __int64)(unsigned int)i < *(_QWORD *)v21; i = (unsigned int)(i + 1) )
            {
              if ( *(_QWORD *)(v21 + 8 * i + 8) == a1 )
              {
                goto LABEL_18;
              }
            }
          }
        }
        v30 = 0LL;
        v29 = (unsigned __int64)v31;
        MiEnumerateBasePatches(a1, (__int64)MiFindMatchingPatch, (__int64)&v29);
        if ( *((_QWORD *)&v29 + 1) )
        {
          v15 = -1073740758;
        }
        else
        {
          v15 = VslPrepareDriverForPatch(*(_QWORD *)(a1 + 48));
          if ( v15 >= 0 )
          {
            MiHandleDriverNonPagedSections((__int64)v31, 2);
            v19 = v31;
            goto LABEL_27;
          }
        }
LABEL_32:
        v20 = v31;
        goto LABEL_33;
      }
      BaseLoaderPortion = MiGetBaseLoaderPortion((__int64)v31);
      if ( (*(_DWORD *)(BaseLoaderPortion + 184) & 0x80u) != 0 )
      {
        if ( *(_QWORD *)(BaseLoaderPortion + 248) != a1 )
        {
          return (unsigned int)-1073741791;
        }
        if ( !*((_QWORD *)v19 + 14) )
        {
          return (unsigned int)-1073740758;
        }
LABEL_27:
        v23 = MiSectionControlArea(*((_QWORD *)v19 + 14));
        v15 = MiApplyDriverHotPatch(v24, a1, v23);
        v25 = v7;
        if ( v15 >= 0 )
        {
          if ( (MiFlags & 0x40000) != 0 )
          {
            v31[26] |= 0x2100u;
          }
          v7 = 0;
        }
        if ( !v25 )
        {
          goto LABEL_34;
        }
        goto LABEL_32;
      }
    }
  }
  return (unsigned int)v15;
}
