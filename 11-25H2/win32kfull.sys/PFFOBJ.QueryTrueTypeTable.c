/*
 * XREFs of ?QueryTrueTypeTable@PFFOBJ@@QEAAJ_KKKJKPEAEPEAPEAEPEAK@Z
 * Callers:
 *     ?pjTable@RFONTOBJ@@QEAAPEAEKPEAK@Z
 * Callees:
 *     ?bCheckFntFileInfo@PFFOBJ@@QEAAHXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     EngMapFontFileFDInternal
 *     EngUnmapFontFileFD
 *     MicrosoftTelemetryAssertTriggeredNoArgsKM
 *     UmfdQueryTrueTypeTable
 */

__int64 __fastcall PFFOBJ::QueryTrueTypeTable(
        PFFOBJ *this,
        __int64 a2,
        unsigned int a3,
        unsigned int a4,
        unsigned int a5,
        unsigned int a6,
        unsigned __int8 *a7,
        unsigned __int8 **a8,
        unsigned int *a9)
{
  unsigned int v9; // r15d
  unsigned int v10; // r14d
  __int64 v11; // rbp
  __int64 v13; // rcx
  __int64 v14; // rdx
  unsigned int v15; // esi
  ULONG_PTR *v16; // r13
  __int64 v17; // rdi
  __int64 v18; // rax
  __int64 (__fastcall *v19)(__int64, int, int, int, int, __int64, _QWORD *, _DWORD *); // rbx
  unsigned int v20; // r15d
  __int64 i; // rcx
  ULONG_PTR *v22; // r14
  ULONG_PTR v23; // rdx
  __int64 v24; // rbp
  unsigned int TrueTypeTable; // eax
  __int64 v26; // rbx
  __int64 v31; // [rsp+80h] [rbp-78h] BYREF
  int v32; // [rsp+88h] [rbp-70h]
  __int128 v33; // [rsp+90h] [rbp-68h] BYREF
  __int64 v34; // [rsp+A0h] [rbp-58h]

  v9 = a4;
  v10 = a3;
  v11 = a2;
  if ( !(unsigned int)PFFOBJ::bCheckFntFileInfo(this) )
  {
    return 0xFFFFFFFFLL;
  }
  v14 = *(_QWORD *)this;
  v15 = -1;
  v16 = 0LL;
  v17 = 0LL;
  v18 = *(_QWORD *)(*(_QWORD *)this + 96LL);
  v19 = *(__int64 (__fastcall **)(__int64, int, int, int, int, __int64, _QWORD *, _DWORD *))(v18 + 3064);
  if ( (*(_DWORD *)(v18 + 40) & 0x2000) != 0 )
  {
    v20 = *(_DWORD *)(v14 + 36);
    if ( v20 <= 3 )
    {
      if ( (*(_DWORD *)(v14 + 52) & 0x1000) != 0 )
      {
        MicrosoftTelemetryAssertTriggeredNoArgsKM(v13);
      }
      if ( (*(_DWORD *)(*(_QWORD *)this + 52LL) & 0x2000) != 0 )
      {
        MicrosoftTelemetryAssertTriggeredNoArgsKM(v13);
      }
      for ( i = 0LL; (unsigned int)i < v20; i = (unsigned int)(i + 1) )
      {
        v22 = *(ULONG_PTR **)(*(_QWORD *)this + 208LL);
        v23 = v22[i];
        if ( !*(_BYTE *)(v23 + 45) && *(_BYTE *)(v23 + 44) && !*(_QWORD *)(v23 + 48) )
        {
          v33 = 0LL;
          v34 = 0LL;
          v31 = 0LL;
          v32 = 0;
          while ( 1 )
          {
            if ( (unsigned int)v17 >= v20 )
            {
              LODWORD(v17) = v20;
              v16 = *(ULONG_PTR **)(*(_QWORD *)this + 208LL);
              goto LABEL_16;
            }
            v24 = (unsigned int)v17;
            if ( !(unsigned int)EngMapFontFileFDInternal(
                                  (struct FILEVIEW *)v22[v17],
                                  (_QWORD *)&v33 + v17,
                                  (_DWORD *)&v31 + v17,
                                  0) )
            {
              break;
            }
            v17 = (unsigned int)(v17 + 1);
          }
          if ( (_DWORD)v17 )
          {
            do
            {
              EngUnmapFontFileFD(*v22++);
              --v24;
            }
            while ( v24 );
          }
          LODWORD(v17) = 0;
LABEL_16:
          v11 = a2;
          break;
        }
      }
      v10 = a3;
    }
    v9 = a4;
  }
  if ( a7 )
  {
    *a7 = 0;
  }
  if ( v19 )
  {
    if ( v19 == UmfdQueryTrueTypeTable )
    {
      TrueTypeTable = UmfdQueryTrueTypeTable(v11, v10, v9, a5, a6, (__int64)a7, a8, a9);
    }
    else
    {
      TrueTypeTable = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD, _QWORD))v19)(v11, v10, v9, a5);
    }
    v15 = TrueTypeTable;
  }
  if ( (_DWORD)v17 )
  {
    v26 = (unsigned int)v17;
    do
    {
      EngUnmapFontFileFD(*v16++);
      --v26;
    }
    while ( v26 );
  }
  return v15;
}
