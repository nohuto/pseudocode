/*
 * XREFs of ?UpdateAudioActivityPerfTracker@@YAXPEBU_tlgProvider_t@@KQEBD11N@Z
 * Callers:
 *     ??1CPerfTracker@@QEAA@XZ
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

void __fastcall UpdateAudioActivityPerfTracker(
        const struct _tlgProvider_t *a1,
        int a2,
        const char *const a3,
        const char *const a4,
        const char *a5,
        double a6)
{
  int v9; // r8d
  unsigned int i; // ecx
  __int64 v11; // r10
  const char *v12; // rax
  const char *v13; // r11
  int v14; // r9d
  int v15; // edx
  int v16; // eax
  double v17; // xmm6_8
  __int64 v18; // rsi
  __int64 v19; // rdi
  __int64 v20; // rdx
  _BYTE *v21; // rax
  __int64 v22; // rcx
  __int64 v24; // rbx
  _BYTE *v25; // rax
  __int64 v26; // rcx
  __int64 v27; // rdx
  _BYTE *v28; // rax
  bool v29; // cc
  char v30; // r9
  double v31; // xmm0_8
  unsigned int j; // edx
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  EnterCriticalSection(&g_csAudioActivityPayload);
  v9 = 0;
  for ( i = 0; i < 5; ++i )
  {
    v11 = 664LL * (int)i;
    v12 = (char *)&g_AudioActivityPayload + v11 + 394;
    v13 = (const char *)(a3 - v12);
    do
    {
      v14 = (unsigned __int8)v13[(_QWORD)v12];
      v15 = *(unsigned __int8 *)v12 - v14;
      if ( v15 )
      {
        break;
      }
      ++v12;
    }
    while ( v14 );
    if ( !v15 )
    {
      v17 = a6;
      if ( a6 <= *(double *)((char *)&g_AudioActivityPayload + v11 + 656) )
      {
        goto LABEL_11;
      }
      v9 = i;
      goto LABEL_13;
    }
    v16 = v9 + 1;
    if ( !*(_DWORD *)((char *)&g_AudioActivityPayload + v11) )
    {
      v16 = v9;
    }
    v9 = v16;
  }
  v17 = a6;
  v29 = v9 < 5;
  if ( v9 == 5 )
  {
    v30 = 0;
    v31 = a6;
    for ( j = 0; j < 5; ++j )
    {
      if ( v31 > *((double *)&g_AudioActivityPayload + 83 * (int)j + 82) )
      {
        v31 = *((double *)&g_AudioActivityPayload + 83 * (int)j + 82);
        v9 = j;
        v30 = 1;
      }
    }
    if ( v30 )
    {
      goto LABEL_13;
    }
    v29 = v9 < 5;
  }
  if ( !v29 )
  {
    goto LABEL_11;
  }
LABEL_13:
  v18 = 2147483646LL;
  v19 = 664LL * v9;
  v20 = 2147483646LL;
  v21 = (char *)&g_AudioActivityPayload + v19 + 4;
  v22 = 130LL;
  do
  {
    if ( !v20 )
    {
      goto LABEL_18;
    }
    if ( !*a4 )
    {
      break;
    }
    *v21++ = *a4++;
    --v20;
    --v22;
  }
  while ( v22 );
  if ( v22 )
  {
LABEL_18:
    *v21 = 0;
    goto LABEL_19;
  }
  *(v21 - 1) = 0;
  wil::details::in1diag3::_Log_Hr(
    retaddr,
    58LL,
    (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\perftracker.cpp",
    (const char *)0x8007007ALL);
LABEL_19:
  v24 = 260LL;
  v25 = (char *)&g_AudioActivityPayload + v19 + 134;
  v26 = 260LL;
  v27 = 2147483646LL;
  do
  {
    if ( !v27 )
    {
      goto LABEL_24;
    }
    if ( !*a5 )
    {
      break;
    }
    *v25++ = *a5++;
    --v27;
    --v26;
  }
  while ( v26 );
  if ( v26 )
  {
LABEL_24:
    *v25 = 0;
    goto LABEL_25;
  }
  *(v25 - 1) = 0;
  wil::details::in1diag3::_Log_Hr(
    retaddr,
    59LL,
    (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\perftracker.cpp",
    (const char *)0x8007007ALL);
LABEL_25:
  v28 = (char *)&g_AudioActivityPayload + v19 + 394;
  do
  {
    if ( !v18 )
    {
      goto LABEL_30;
    }
    if ( !*a3 )
    {
      break;
    }
    *v28++ = *a3++;
    --v18;
    --v24;
  }
  while ( v24 );
  if ( v24 )
  {
LABEL_30:
    *v28 = 0;
    goto LABEL_31;
  }
  *(v28 - 1) = 0;
  wil::details::in1diag3::_Log_Hr(
    retaddr,
    60LL,
    (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\perftracker.cpp",
    (const char *)0x8007007ALL);
LABEL_31:
  *(double *)((char *)&g_AudioActivityPayload + v19 + 656) = v17;
  *(_DWORD *)((char *)&g_AudioActivityPayload + v19) = a2;
LABEL_11:
  LeaveCriticalSection(&g_csAudioActivityPayload);
}
