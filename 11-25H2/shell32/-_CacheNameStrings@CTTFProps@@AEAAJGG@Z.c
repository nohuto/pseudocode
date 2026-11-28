/*
 * XREFs of ?_CacheNameStrings@CTTFProps@@AEAAJGG@Z @ 0x18013B5AC
 * Callers:
 *     ?Load@CTTFProps@@UEAAJPEBG@Z @ 0x18013B300 (-Load@CTTFProps@@UEAAJPEBG@Z.c)
 * Callees:
 *     ?_GetNameTable@CTTFProps@@AEAAJPEAPEBUTTF_PARTIALNAMETABLE@1@PEAG1@Z @ 0x18013B1DC (-_GetNameTable@CTTFProps@@AEAAJPEAPEBUTTF_PARTIALNAMETABLE@1@PEAG1@Z.c)
 *     ?_IsValidAddress@CTTFProps@@AEAAHPEAEK@Z @ 0x18013B2C0 (-_IsValidAddress@CTTFProps@@AEAAHPEAEK@Z.c)
 *     ?_TTFGetTableData@CTTFProps@@AEAAJKKKPEAX@Z @ 0x18013B880 (-_TTFGetTableData@CTTFProps@@AEAAJKKKPEAX@Z.c)
 */

__int64 __fastcall CTTFProps::_CacheNameStrings(CTTFProps *this, __int64 a2, unsigned __int16 a3)
{
  int NameTable; // esi
  char *v6; // rbp
  int v7; // r13d
  unsigned __int16 v8; // r9
  __int16 v9; // r15
  char *v10; // rdx
  BOOL v11; // ecx
  unsigned __int64 v12; // rax
  bool v13; // zf
  unsigned __int16 v14; // ax
  int v16; // ecx
  int v17; // ecx
  int v18; // ecx
  int v19; // ecx
  int v20; // ecx
  int v21; // ecx
  int v22; // ecx
  LPVOID *v23; // rbx
  unsigned __int16 v24; // r12
  int v25; // r14d
  unsigned __int16 v26; // si
  void *v27; // rax
  int v28; // eax
  _WORD *v29; // rdx
  unsigned __int16 v30[2]; // [rsp+30h] [rbp-38h] BYREF
  unsigned __int16 v31; // [rsp+34h] [rbp-34h] BYREF
  const struct CTTFProps::TTF_PARTIALNAMETABLE *v32; // [rsp+38h] [rbp-30h] BYREF

  v32 = 0LL;
  v30[0] = 0;
  v31 = 0;
  NameTable = CTTFProps::_GetNameTable(this, &v32, v30, &v31);
  if ( NameTable >= 0 )
  {
    v6 = (char *)v32 + 6;
    if ( (unsigned int)CTTFProps::_IsValidAddress(this, (unsigned __int8 *)v32 + 6, 12) )
    {
      v7 = 0;
      v8 = 0;
      v9 = HIBYTE(a3) | ((unsigned __int8)a3 << 8);
      LOWORD(v32) = 0;
      do
      {
        if ( v8 >= v30[0] )
          return v7 <= 0;
        if ( *(_WORD *)v6 == 768 && *((_WORD *)v6 + 2) == v9 )
        {
          v16 = HIBYTE(*((unsigned __int16 *)v6 + 3)) | ((unsigned __int8)v6[6] << 8);
          if ( !v16 )
          {
            v23 = (LPVOID *)((char *)this + 88);
            goto LABEL_27;
          }
          v17 = v16 - 4;
          if ( !v17 )
          {
            v23 = (LPVOID *)((char *)this + 80);
            goto LABEL_27;
          }
          v18 = v17 - 1;
          if ( !v18 )
          {
            v23 = (LPVOID *)((char *)this + 136);
            goto LABEL_27;
          }
          v19 = v18 - 2;
          if ( !v19 )
          {
            v23 = (LPVOID *)((char *)this + 144);
            goto LABEL_27;
          }
          v20 = v19 - 1;
          if ( !v20 )
          {
            v23 = (LPVOID *)((char *)this + 104);
            goto LABEL_27;
          }
          v21 = v20 - 1;
          if ( !v21 )
          {
            v23 = (LPVOID *)((char *)this + 96);
            goto LABEL_27;
          }
          v22 = v21 - 1;
          if ( !v22 )
          {
            v23 = (LPVOID *)((char *)this + 112);
            goto LABEL_27;
          }
          if ( v22 == 3 )
          {
            v23 = (LPVOID *)((char *)this + 120);
LABEL_27:
            if ( v23 && !*v23 )
            {
              v24 = ((unsigned __int8)v6[8] << 7) | ((unsigned __int8)HIBYTE(*((_WORD *)v6 + 4)) >> 1);
              v25 = v24;
              v26 = HIBYTE(*((_WORD *)v6 + 5)) | ((unsigned __int8)*((_WORD *)v6 + 5) << 8);
              v27 = SHAlloc(2LL * ((unsigned int)v24 + 1));
              *v23 = v27;
              if ( v27 )
              {
                v28 = CTTFProps::_TTFGetTableData(this, *((_DWORD *)this + 15), v31 + v26, 2 * v24, v27);
                v29 = *v23;
                NameTable = v28;
                if ( v28 < 0 )
                {
                  CoTaskMemFree(*v23);
                  *v23 = 0LL;
                }
                else
                {
                  if ( v24 )
                  {
                    do
                    {
                      --v25;
                      *v29 = HIBYTE(*v29) | ((unsigned __int8)*v29 << 8);
                      ++v29;
                    }
                    while ( v25 > 0 );
                  }
                  ++v7;
                  *((_WORD *)*v23 + v24) = 0;
                }
              }
              else
              {
                NameTable = -2147024882;
              }
              v8 = (unsigned __int16)v32;
            }
          }
        }
        v10 = v6 + 12;
        v11 = 0;
        if ( (unsigned __int64)(v6 + 12) < *((_QWORD *)this + 3) )
          goto LABEL_11;
        v12 = (unsigned __int64)&v10[-*((_QWORD *)this + 3)];
        if ( v12 + 12 >= v12 )
          v11 = v12 + 12 <= *((unsigned int *)this + 8);
        v13 = !v11;
        if ( !v11 )
        {
LABEL_11:
          NameTable = -2147467259;
          v13 = !v11;
        }
        if ( v13 )
          v10 = v6;
        v14 = v8 + 1;
        v6 = v10;
        if ( !v11 )
          v14 = v8;
        LOWORD(v32) = v14;
        v8 = v14;
      }
      while ( NameTable >= 0 );
    }
  }
  return (unsigned int)NameTable;
}
