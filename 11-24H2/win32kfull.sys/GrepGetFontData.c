/*
 * XREFs of ?GrepGetFontData@@YAKAEAVUDCOBJ@@KKPEAXKW4EntryPoint@RFONTOBJ@@@Z
 * Callers:
 *     NtGdiGetFontData
 * Callees:
 *     ??$GreAcquireSemaphore@$04PEAVRFONT@@@@YAXPEAVRFONT@@@Z
 *     ??1RFONTOBJ@@QEAA@XZ
 *     ?bCheckFntFileInfo@PFFOBJ@@QEAAHXZ
 *     ?bInit@RFONTOBJ@@QEAAHAEAVUDCOBJ@@HKAEBUTag@1@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     EngMapFontFileFDInternal
 *     EngUnmapFontFileFD
 *     MicrosoftTelemetryAssertTriggeredNoArgsKM
 *     UmfdQueryTrueTypeTable
 */

__int64 __fastcall GrepGetFontData(struct UDCOBJ *a1, unsigned int a2, unsigned int a3, _BYTE *a4, int a5)
{
  __int64 v5; // rax
  __int64 *v6; // rax
  __int64 v7; // rsi
  __int64 v8; // r13
  unsigned int v9; // r12d
  __int64 v10; // rcx
  unsigned int v11; // edi
  __int64 v12; // rax
  ULONG_PTR *v13; // r14
  unsigned int v14; // r15d
  __int64 (__fastcall *v15)(__int64, int, int, int, int, __int64, _QWORD *, _DWORD *); // rbx
  unsigned int v16; // r13d
  __int64 i; // rcx
  ULONG_PTR *v18; // r15
  ULONG_PTR v19; // rdx
  __int64 v21; // rax
  unsigned int TrueTypeTable; // eax
  __int64 v23; // rbx
  __int64 v24; // r12
  __int64 v25; // [rsp+50h] [rbp-59h] BYREF
  unsigned int v26; // [rsp+58h] [rbp-51h]
  unsigned int v27; // [rsp+60h] [rbp-49h]
  unsigned int v28; // [rsp+64h] [rbp-45h]
  __int64 v29; // [rsp+68h] [rbp-41h] BYREF
  ULONG_PTR *v30; // [rsp+70h] [rbp-39h]
  _BYTE *v31; // [rsp+78h] [rbp-31h]
  __int64 v32; // [rsp+80h] [rbp-29h] BYREF
  int v33; // [rsp+88h] [rbp-21h]
  __int128 v34; // [rsp+90h] [rbp-19h] BYREF
  __int64 v35; // [rsp+A0h] [rbp-9h]

  v5 = *(_QWORD *)a1;
  v29 = 0LL;
  v28 = a2;
  v31 = a4;
  HIDWORD(v25) = *(unsigned __int16 *)(v5 + 12);
  v27 = a3;
  LODWORD(v25) = 21;
  if ( (unsigned int)RFONTOBJ::bInit((RFONTOBJ *)&v29, a1, 0, 2u, (const struct RFONTOBJ::Tag *)&v25) )
  {
    GreAcquireSemaphore<5,RFONT *>(v29);
  }
  if ( !v29 )
  {
    goto LABEL_18;
  }
  v6 = *(__int64 **)(v29 + 120);
  if ( !v6 || (v7 = *v6, (v32 = v7) == 0) )
  {
    EngSetLastError(6u);
LABEL_18:
    v11 = -1;
    goto LABEL_19;
  }
  v8 = *(_QWORD *)(v7 + 88);
  v9 = *((_DWORD *)v6 + 2);
  v25 = v8;
  v26 = v9;
  v11 = -1;
  if ( (unsigned int)PFFOBJ::bCheckFntFileInfo((PFFOBJ *)&v32) )
  {
    v12 = *(_QWORD *)(v7 + 96);
    v13 = 0LL;
    v14 = 0;
    v30 = 0LL;
    v15 = *(__int64 (__fastcall **)(__int64, int, int, int, int, __int64, _QWORD *, _DWORD *))(v12 + 3064);
    if ( (*(_DWORD *)(v12 + 40) & 0x2000) != 0 )
    {
      v16 = *(_DWORD *)(v7 + 36);
      if ( v16 <= 3 )
      {
        if ( (*(_DWORD *)(v7 + 52) & 0x1000) != 0 )
        {
          MicrosoftTelemetryAssertTriggeredNoArgsKM(v10);
        }
        if ( (*(_DWORD *)(v7 + 52) & 0x2000) != 0 )
        {
          MicrosoftTelemetryAssertTriggeredNoArgsKM(v10);
        }
        for ( i = 0LL; ; i = (unsigned int)(i + 1) )
        {
          if ( (unsigned int)i >= v16 )
          {
            v14 = 0;
            goto LABEL_21;
          }
          v18 = *(ULONG_PTR **)(v7 + 208);
          v19 = v18[i];
          if ( !*(_BYTE *)(v19 + 45) && *(_BYTE *)(v19 + 44) && !*(_QWORD *)(v19 + 48) )
          {
            break;
          }
        }
        v34 = 0LL;
        v35 = 0LL;
        v32 = 0LL;
        v33 = 0;
        while ( 1 )
        {
          if ( (unsigned int)v13 >= v16 )
          {
            v13 = *(ULONG_PTR **)(v7 + 208);
            v14 = v16;
            goto LABEL_39;
          }
          v24 = (unsigned int)v13;
          if ( !(unsigned int)EngMapFontFileFDInternal(
                                (struct FILEVIEW *)v18[(_QWORD)v13],
                                (_QWORD *)&v34 + (_QWORD)v13,
                                (_DWORD *)&v32 + (_QWORD)v13,
                                0) )
          {
            break;
          }
          v13 = (ULONG_PTR *)(unsigned int)((_DWORD)v13 + 1);
        }
        if ( (_DWORD)v13 )
        {
          do
          {
            EngUnmapFontFileFD(*v18++);
            --v24;
          }
          while ( v24 );
        }
        v13 = v30;
        v14 = (unsigned int)v30;
LABEL_39:
        v9 = v26;
      }
LABEL_21:
      v8 = v25;
    }
    v21 = (__int64)v31;
    if ( v31 )
    {
      *v31 = 0;
    }
    if ( v15 )
    {
      if ( v15 == UmfdQueryTrueTypeTable )
      {
        TrueTypeTable = UmfdQueryTrueTypeTable(v8, v9, v28, v27, a5, v21, 0LL, 0LL);
      }
      else
      {
        TrueTypeTable = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD, _QWORD))v15)(v8, v9, v28, v27);
      }
      v11 = TrueTypeTable;
    }
    if ( v14 )
    {
      v23 = v14;
      do
      {
        EngUnmapFontFileFD(*v13++);
        --v23;
      }
      while ( v23 );
    }
  }
LABEL_19:
  RFONTOBJ::~RFONTOBJ((RFONTOBJ *)&v29);
  return v11;
}
