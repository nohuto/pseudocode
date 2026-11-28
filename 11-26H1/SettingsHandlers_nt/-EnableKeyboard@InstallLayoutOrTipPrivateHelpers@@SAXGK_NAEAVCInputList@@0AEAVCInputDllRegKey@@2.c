/*
 * XREFs of ?EnableKeyboard@InstallLayoutOrTipPrivateHelpers@@SAXGK_NAEAVCInputList@@0AEAVCInputDllRegKey@@2@Z @ 0x18025F70C
 * Callers:
 *     ?EnableIme@InstallLayoutOrTipPrivateHelpers@@SAXGPEAG0AEAVCInputList@@1_NAEAVCInputDllRegKey@@33@Z @ 0x18025F2DC (-EnableIme@InstallLayoutOrTipPrivateHelpers@@SAXGPEAG0AEAVCInputList@@1_NAEAVCInputDllRegKey@@33.c)
 *     ?InstallLayoutOrTipPrivateWorker@@YAHPEBGK@Z @ 0x1802605F8 (-InstallLayoutOrTipPrivateWorker@@YAHPEBGK@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000CA10 (__security_check_cookie.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18001B05C (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?CLSIDToStringW@@YAHAEBU_GUID@@PEAG@Z @ 0x18025B620 (-CLSIDToStringW@@YAHAEBU_GUID@@PEAG@Z.c)
 *     ?GetNextEmptyEntry@CInputList@@QEAAPEAUInputContainer@@XZ @ 0x1802605B8 (-GetNextEmptyEntry@CInputList@@QEAAPEAUInputContainer@@XZ.c)
 *     ?IsValidKeyboard@InstallLayoutOrTipPrivateHelpers@@SA_NKAEAVCInputDllRegKey@@@Z @ 0x180261030 (-IsValidKeyboard@InstallLayoutOrTipPrivateHelpers@@SA_NKAEAVCInputDllRegKey@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18028D010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall InstallLayoutOrTipPrivateHelpers::EnableKeyboard(
        unsigned __int16 a1,
        unsigned int a2,
        char a3,
        struct CInputList *a4,
        bool a5,
        struct CInputDllRegKey *a6,
        struct CInputDllRegKey *a7)
{
  unsigned int v9; // esi
  struct InputContainer *NextEmptyEntry; // rbx
  char v12; // dl
  unsigned int v13; // ecx
  __int64 v14; // rax
  __int64 v15; // r8
  __int64 v16; // r9
  unsigned __int16 *v17; // rdx
  struct InputContainer *v18; // rcx
  __int64 v19; // rax
  __int128 v20; // xmm1
  __int128 v21; // xmm0
  __int128 v22; // xmm1
  __int128 v23; // xmm0
  __int128 v24; // xmm1
  __int128 v25; // xmm0
  __int128 v26; // xmm1
  __int64 v27; // rax
  __int128 v28; // xmm1
  __int128 v29; // xmm0
  __int64 v30; // rcx
  __int64 v31; // rax
  __int128 v32; // xmm1
  unsigned __int16 *v33; // rdx
  int v34; // eax
  __int64 v35; // rcx
  __int128 v36; // xmm1
  __int128 v37; // xmm0
  __int128 v38; // xmm1
  __int128 v39; // xmm0
  __int128 v40; // xmm1
  __int128 v41; // xmm0
  __int128 v42; // xmm1
  __int64 v43; // rax
  __int128 v44; // xmm1
  __int128 v45; // xmm0
  unsigned __int16 v46[12]; // [rsp+30h] [rbp-D0h] BYREF
  _BYTE v47[24]; // [rsp+48h] [rbp-B8h] BYREF
  _BYTE v48[176]; // [rsp+60h] [rbp-A0h] BYREF
  unsigned __int16 v49[352]; // [rsp+110h] [rbp+10h] BYREF

  v9 = a1;
  NextEmptyEntry = 0LL;
  v12 = 0;
  v13 = 0;
  if ( *(_DWORD *)a4 )
    v14 = *((_QWORD *)a4 + 1);
  else
    v14 = 0LL;
  while ( v14 && v13 < *((_DWORD *)a4 + 1) )
  {
    if ( *(_BYTE *)(v14 + 16) )
      v12 = 1;
    if ( *(_WORD *)v14 == (_WORD)v9 && *(_DWORD *)(v14 + 4) == a2 )
    {
      NextEmptyEntry = (struct InputContainer *)v14;
      break;
    }
    if ( ++v13 >= *(_DWORD *)a4 )
      v14 = 0LL;
    else
      v14 = *((_QWORD *)a4 + 1) + 700LL * v13;
  }
  if ( !v12 && NextEmptyEntry )
  {
    while ( 1 )
    {
      v15 = ++v13 < *(_DWORD *)a4 ? *((_QWORD *)a4 + 1) + 700LL * v13 : 0LL;
      if ( !v15 || v13 >= *((_DWORD *)a4 + 1) )
        break;
      if ( *(_BYTE *)(v15 + 16) )
      {
        v16 = 5LL;
        v17 = v49;
        v18 = NextEmptyEntry;
        v19 = 5LL;
        do
        {
          v20 = *((_OWORD *)v18 + 1);
          *(_OWORD *)v17 = *(_OWORD *)v18;
          v21 = *((_OWORD *)v18 + 2);
          *((_OWORD *)v17 + 1) = v20;
          v22 = *((_OWORD *)v18 + 3);
          *((_OWORD *)v17 + 2) = v21;
          v23 = *((_OWORD *)v18 + 4);
          *((_OWORD *)v17 + 3) = v22;
          v24 = *((_OWORD *)v18 + 5);
          *((_OWORD *)v17 + 4) = v23;
          v25 = *((_OWORD *)v18 + 6);
          *((_OWORD *)v17 + 5) = v24;
          v26 = *((_OWORD *)v18 + 7);
          v18 = (struct InputContainer *)((char *)v18 + 128);
          *((_OWORD *)v17 + 6) = v25;
          v17 += 64;
          *((_OWORD *)v17 - 1) = v26;
          --v19;
        }
        while ( v19 );
        v27 = *((_QWORD *)v18 + 6);
        v28 = *((_OWORD *)v18 + 1);
        *(_OWORD *)v17 = *(_OWORD *)v18;
        v29 = *((_OWORD *)v18 + 2);
        *((_OWORD *)v17 + 1) = v28;
        *((_OWORD *)v17 + 2) = v29;
        *((_QWORD *)v17 + 6) = v27;
        LODWORD(v27) = *((_DWORD *)v18 + 14);
        v30 = v15;
        *((_DWORD *)v17 + 14) = v27;
        v31 = 5LL;
        do
        {
          *(_OWORD *)NextEmptyEntry = *(_OWORD *)v30;
          *((_OWORD *)NextEmptyEntry + 1) = *(_OWORD *)(v30 + 16);
          *((_OWORD *)NextEmptyEntry + 2) = *(_OWORD *)(v30 + 32);
          *((_OWORD *)NextEmptyEntry + 3) = *(_OWORD *)(v30 + 48);
          *((_OWORD *)NextEmptyEntry + 4) = *(_OWORD *)(v30 + 64);
          *((_OWORD *)NextEmptyEntry + 5) = *(_OWORD *)(v30 + 80);
          *((_OWORD *)NextEmptyEntry + 6) = *(_OWORD *)(v30 + 96);
          NextEmptyEntry = (struct InputContainer *)((char *)NextEmptyEntry + 128);
          v32 = *(_OWORD *)(v30 + 112);
          v30 += 128LL;
          *((_OWORD *)NextEmptyEntry - 1) = v32;
          --v31;
        }
        while ( v31 );
        v33 = v49;
        *(_OWORD *)NextEmptyEntry = *(_OWORD *)v30;
        *((_OWORD *)NextEmptyEntry + 1) = *(_OWORD *)(v30 + 16);
        *((_OWORD *)NextEmptyEntry + 2) = *(_OWORD *)(v30 + 32);
        *((_QWORD *)NextEmptyEntry + 6) = *(_QWORD *)(v30 + 48);
        v34 = *(_DWORD *)(v30 + 56);
        v35 = v15;
        *((_DWORD *)NextEmptyEntry + 14) = v34;
        do
        {
          v36 = *((_OWORD *)v33 + 1);
          *(_OWORD *)v35 = *(_OWORD *)v33;
          v37 = *((_OWORD *)v33 + 2);
          *(_OWORD *)(v35 + 16) = v36;
          v38 = *((_OWORD *)v33 + 3);
          *(_OWORD *)(v35 + 32) = v37;
          v39 = *((_OWORD *)v33 + 4);
          *(_OWORD *)(v35 + 48) = v38;
          v40 = *((_OWORD *)v33 + 5);
          *(_OWORD *)(v35 + 64) = v39;
          v41 = *((_OWORD *)v33 + 6);
          *(_OWORD *)(v35 + 80) = v40;
          v42 = *((_OWORD *)v33 + 7);
          v33 += 64;
          *(_OWORD *)(v35 + 96) = v41;
          v35 += 128LL;
          *(_OWORD *)(v35 - 16) = v42;
          --v16;
        }
        while ( v16 );
        v43 = *((_QWORD *)v33 + 6);
        NextEmptyEntry = (struct InputContainer *)v15;
        v44 = *((_OWORD *)v33 + 1);
        *(_OWORD *)v35 = *(_OWORD *)v33;
        v45 = *((_OWORD *)v33 + 2);
        *(_OWORD *)(v35 + 16) = v44;
        *(_OWORD *)(v35 + 32) = v45;
        *(_QWORD *)(v35 + 48) = v43;
        *(_DWORD *)(v35 + 56) = *((_DWORD *)v33 + 14);
        break;
      }
    }
  }
  if ( (((_WORD)v9 - 0x2000) & 0xF3FF) == 0 && (_WORD)v9 != 11264
    || (_WORD)v9 == 11264
    || (StringCchPrintfW(v46, 9uLL, (size_t *)L"%08x", v9),
        !(*(unsigned int (__fastcall **)(struct CInputDllRegKey *, _BYTE *, unsigned __int16 *, __int64))(*(_QWORD *)a7 + 8LL))(
           a7,
           v47,
           v46,
           9LL)) )
  {
    if ( InstallLayoutOrTipPrivateHelpers::IsValidKeyboard(a2, a6)
      && (NextEmptyEntry || (NextEmptyEntry = CInputList::GetNextEmptyEntry(a4)) != 0LL) )
    {
      *((_DWORD *)NextEmptyEntry + 3) = 1;
      *(_WORD *)NextEmptyEntry = v9;
      *((_DWORD *)NextEmptyEntry + 1) = a2;
      *((_WORD *)NextEmptyEntry + 8) = 257;
      *((_BYTE *)NextEmptyEntry + 18) = a3;
      CLSIDToStringW(&GUID_NULL, (unsigned __int16 *)NextEmptyEntry + 10);
      CLSIDToStringW(&GUID_NULL, (unsigned __int16 *)NextEmptyEntry + 49);
      if ( a5
        && !a3
        && (int)((__int64 (__fastcall *)(_QWORD, _BYTE *, __int64))pfnBcp47BufferFromLcid)(v9, v48, 85LL) >= 0
        && (int)((__int64 (__fastcall *)(__int64, _BYTE *))pfnAppendUserLanguages)(59LL, v48) >= 0 )
      {
        v49[0] = 0;
        StringCchPrintfW(v49, 0x57uLL, (size_t *)L"%04X:%08X", v9, a2);
        ((void (__fastcall *)(_BYTE *, __int64, unsigned __int16 *))pfnAppendUserLanguageInputMethods)(v48, 59LL, v49);
      }
    }
  }
}
