/*
 * XREFs of ?NotifySetEnvironmentVariableUnicode@@YAKPEAPEAGPEBGPEAU_UNICODE_STRING@@@Z @ 0x1400066B0
 * Callers:
 *     ?NotifySetEnvironmentVariable@@YAKPEAPEAGPEBG1@Z @ 0x140006038 (-NotifySetEnvironmentVariable@@YAKPEAPEAGPEBG1@Z.c)
 *     ?CreatePreNotifyEnvironment@CUser@@QEAAKPEAPEAG@Z @ 0x1400060C0 (-CreatePreNotifyEnvironment@CUser@@QEAAKPEAPEAG@Z.c)
 * Callees:
 *     ?WLAlloc@@YAPEAX_K@Z @ 0x140005A90 (-WLAlloc@@YAPEAX_K@Z.c)
 *     UHHeapFree @ 0x140031830 (UHHeapFree.c)
 *     ?WLMemSize@@YAKPEBX@Z @ 0x1400451AC (-WLMemSize@@YAKPEBX@Z.c)
 *     memmove_0 @ 0x1400AC3F0 (memmove_0.c)
 */

__int64 __fastcall NotifySetEnvironmentVariableUnicode(
        unsigned __int16 **a1,
        const unsigned __int16 *a2,
        struct _UNICODE_STRING *a3)
{
  __int64 v5; // rax
  __int64 Length; // rcx
  int v7; // ecx
  const unsigned __int16 *v8; // r8
  _WORD *v10; // rsi
  PWCH Buffer; // r14
  unsigned __int16 *v12; // r15
  WCHAR *v13; // r13
  WCHAR *v14; // rdi
  USHORT v15; // bx
  WCHAR *v16; // rcx
  unsigned __int16 **v17; // r13
  PWCH v18; // rsi
  HANDLE ProcessHeap; // rax
  unsigned int v20; // eax
  unsigned __int64 v21; // rdx
  __int64 v22; // rcx
  unsigned __int16 v23; // r9
  unsigned __int64 v24; // r8
  unsigned int v25; // ebx
  HANDLE v26; // rax
  unsigned __int16 *v27; // rax
  unsigned __int16 *v28; // rdi
  __int64 v29; // rbx
  unsigned __int16 *v30; // rbx
  unsigned __int64 v31; // rax
  char *v32; // rbx
  unsigned __int64 v33; // rax
  HANDLE v34; // rax
  LONG v35; // eax
  WCHAR *v36; // rax
  WCHAR *v38; // rsi
  PWCH v40; // rcx
  PWCH v41; // rdx
  size_t v42; // r8
  WCHAR *v43; // rcx
  unsigned int v44; // eax
  unsigned __int64 v45; // r8
  unsigned __int64 v46; // rdx
  unsigned __int16 *v47; // rax
  unsigned __int16 *v48; // rbx
  unsigned __int16 *v49; // rcx
  WCHAR *v50; // rbx
  WCHAR *v51; // rbx
  unsigned __int16 *v52; // [rsp+20h] [rbp-58h]
  void *Src[2]; // [rsp+30h] [rbp-48h] BYREF
  UNICODE_STRING String2; // [rsp+40h] [rbp-38h] BYREF
  unsigned __int16 *v56; // [rsp+A8h] [rbp+30h] BYREF

  *(_OWORD *)Src = 0LL;
  String2 = 0LL;
  v5 = -1LL;
  do
    ++v5;
  while ( a2[v5] );
  if ( !v5 )
    return 87LL;
  Length = 0LL;
  if ( a3 )
    Length = a3->Length;
  if ( (unsigned __int64)(Length + 2 * v5 + 4) >= 0x10000 )
    return 87LL;
  v7 = v5;
  v8 = a2;
  while ( --v7 )
  {
    if ( *++v8 == 61 )
      return 87LL;
  }
  v10 = 0LL;
  Buffer = 0LL;
  v12 = *a1;
  LOWORD(Src[0]) = 2 * v5;
  Src[1] = (void *)a2;
  WORD1(Src[0]) = 2 * v5 + 2;
  v56 = v12;
  if ( !v12 )
    return 0LL;
  v13 = 0LL;
  v14 = (WCHAR *)v12;
  v15 = 0;
  while ( 1 )
  {
    if ( !*v14 )
      goto LABEL_18;
    v16 = v14;
    *(_DWORD *)&String2.Length = 0;
    String2.Buffer = v14;
    while ( *v14 )
    {
      if ( *v14 == 61 && v14 != v16 )
      {
        v36 = v14++;
        v13 = v14;
        String2.Length = 2 * (v36 - v16);
        for ( String2.MaximumLength = String2.Length + 2; *v14; ++v14 )
          ;
        v15 = 2 * (v14 - v13);
        break;
      }
      ++v14;
    }
    ++v14;
    v35 = RtlCompareUnicodeString((PCUNICODE_STRING)Src, &String2, 1u);
    if ( !v35 )
      break;
    if ( v35 < 0 && !Buffer )
      Buffer = String2.Buffer;
  }
  v38 = v14;
  while ( *v38 )
  {
    while ( *v38++ )
      ;
  }
  v10 = v38 + 1;
  if ( !a3 )
  {
    v40 = String2.Buffer;
    v41 = v14;
    v42 = 2 * (unsigned int)(v10 - v14);
    goto LABEL_62;
  }
  if ( a3->Length <= v15 )
  {
    memmove_0(v13, a3->Buffer, a3->Length);
    v43 = &v13[(unsigned __int64)a3->Length >> 1];
    *v43 = 0;
    v40 = v43 + 1;
    v42 = 2 * (unsigned int)(v10 - v14);
    v41 = v14;
    goto LABEL_62;
  }
  v44 = WLMemSize(v12);
  if ( v44 == -1 )
    return 6LL;
  v45 = a3->Length;
  v46 = v45 + 2 * (v10 - v12) - v15;
  if ( v46 < v44 )
  {
    v50 = &v13[v45 >> 1];
    memmove_0(v50 + 1, v14, 2 * (unsigned int)(v10 - v14));
    *v50 = 0;
    v42 = a3->Length;
    v41 = a3->Buffer;
    v40 = &v50[-(v42 >> 1)];
LABEL_62:
    memmove_0(v40, v41, v42);
LABEL_18:
    v17 = a1;
    goto LABEL_19;
  }
  v47 = (unsigned __int16 *)WLAlloc((unsigned int)v46);
  v52 = v47;
  if ( !v47 )
    return 14LL;
  memmove_0(v47, v12, 2LL * (unsigned int)(((char *)v13 - (char *)v12) >> 1));
  v48 = &v52[(unsigned int)(((char *)v13 - (char *)v12) >> 1)];
  memmove_0(v48, a3->Buffer, a3->Length);
  v49 = &v48[(unsigned __int64)a3->Length >> 1];
  *v49 = 0;
  memmove_0(v49 + 1, v14, 2 * (unsigned int)(v10 - v14));
  v17 = a1;
  *a1 = v52;
  UHHeapFree(&v56);
  v12 = v56;
LABEL_19:
  if ( !Buffer )
    Buffer = v14;
  if ( v10 || !a3 )
    return 0LL;
  if ( Buffer )
  {
    v18 = Buffer;
    while ( *v18 )
    {
      while ( *v18++ )
        ;
    }
    v10 = v18 + 1;
    ProcessHeap = GetProcessHeap();
    v20 = HeapSize(ProcessHeap, 0, v12);
    v21 = v20;
    if ( v20 == -1 )
      return 6LL;
    v22 = a3->Length;
    v23 = (unsigned __int16)Src[0];
    v24 = LOWORD(Src[0]) + v22 + 2 * (v10 - v12 + 2);
  }
  else
  {
    v23 = (unsigned __int16)Src[0];
    v21 = 0LL;
    v22 = a3->Length;
    v24 = v22 + LOWORD(Src[0]) + 4LL;
  }
  if ( v24 >= v21 )
  {
    v25 = v24;
    v26 = GetProcessHeap();
    v27 = (unsigned __int16 *)HeapAlloc(v26, 8u, v25);
    v28 = v27;
    if ( v27 )
    {
      if ( Buffer )
      {
        v29 = ((char *)Buffer - (char *)v12) >> 1;
        memmove_0(v27, v12, 2LL * (unsigned int)v29);
      }
      else
      {
        LODWORD(v29) = 0;
      }
      v30 = &v28[(unsigned int)v29];
      memmove_0(v30, Src[1], LOWORD(Src[0]));
      v31 = (unsigned __int64)LOWORD(Src[0]) >> 1;
      v30[v31] = 61;
      v32 = (char *)&v30[v31 + 1];
      memmove_0(v32, a3->Buffer, a3->Length);
      v33 = (unsigned __int64)a3->Length >> 1;
      *(_WORD *)&v32[2 * v33] = 0;
      if ( Buffer )
        memmove_0(&v32[2 * v33 + 2], Buffer, 2 * (unsigned int)(v10 - Buffer));
      *v17 = v28;
      v34 = GetProcessHeap();
      HeapFree(v34, 0, v12);
      return 0LL;
    }
    return 14LL;
  }
  memmove_0(
    &Buffer[((unsigned __int64)v23 >> 1) + 2 + ((unsigned __int64)(unsigned __int16)v22 >> 1)],
    Buffer,
    2 * (unsigned int)(v10 - Buffer));
  memmove_0(Buffer, Src[1], LOWORD(Src[0]));
  v51 = &Buffer[(unsigned __int64)LOWORD(Src[0]) >> 1];
  *v51 = 61;
  memmove_0(v51 + 1, a3->Buffer, a3->Length);
  v51[((unsigned __int64)a3->Length >> 1) + 1] = 0;
  return 0LL;
}
