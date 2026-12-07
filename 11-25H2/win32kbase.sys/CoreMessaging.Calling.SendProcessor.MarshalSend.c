/*
 * XREFs of ?MarshalSend@SendProcessor@Calling@CoreMessaging@@QEAAJPEAXIPEAD@Z
 * Callers:
 *     CoreUICallSendVaList
 * Callees:
 *     ?Error@FailFast@Calling@CoreMessaging@@SAXPEBDI@Z
 *     ?MarshalArray@SendProcessor@Calling@CoreMessaging@@AEAAXPEAHPEBX@Z
 *     ?MarshalStringArray@SendProcessor@Calling@CoreMessaging@@AEAAXPEAHPEBXI@Z
 *     memmove
 */

__int64 __fastcall CoreMessaging::Calling::SendProcessor::MarshalSend(
        CoreMessaging::Calling::SendProcessor *this,
        char *a2,
        __int64 a3,
        char *a4)
{
  char *v6; // rcx
  char *v7; // rcx
  __int64 v8; // rax
  unsigned int v9; // eax
  unsigned int v10; // r9d
  char *v11; // rax
  char v12; // cl
  int v14; // ecx
  __int64 v15; // r8
  int *v16; // r10
  unsigned __int8 *v17; // rax
  int v18; // ecx
  int v19; // ecx
  int v20; // ecx
  int v21; // ecx
  int v22; // ecx
  int v23; // ecx
  int v24; // ecx
  const void *v25; // rdx
  __int64 v26; // rax
  const void *v27; // r8
  int v28; // ecx
  int v29; // ecx
  int v30; // ecx
  int v31; // ecx
  int v32; // ecx
  int v33; // ecx
  _QWORD *v34; // rdx
  CoreMessaging::Calling::SendProcessor *v35; // rcx
  char v36; // al
  unsigned int v37; // r9d

  if ( (((_DWORD)a3 + 3) & 0xFFFFFFFC) != (_DWORD)a3 )
  {
LABEL_25:
    CoreMessaging::Calling::FailFast::Error((ULONG_PTR)"mincore\\coreui\\dev\\calling\\sendprocessor.cpp", 0xB4uLL, a3);
  }
  *((_BYTE *)this + 112) = 0;
  *((_QWORD *)this + 11) = a2;
  *((_QWORD *)this + 12) = a2;
  v6 = &a2[(unsigned int)a3];
  if ( v6 < a2 )
  {
    *((_QWORD *)this + 13) = -1LL;
    goto LABEL_25;
  }
  *((_QWORD *)this + 13) = v6;
  if ( (unsigned int)((_DWORD)v6 - *((_DWORD *)this + 24)) < 8 )
  {
    v7 = 0LL;
  }
  else
  {
    v7 = a2;
    *((_QWORD *)this + 12) = a2 + 8;
  }
  *(_DWORD *)v7 = *((_DWORD *)this + 36);
  *((_WORD *)v7 + 2) = *((_WORD *)this + 74);
  *((_WORD *)v7 + 3) = *((_WORD *)this + 75);
  v8 = *(_QWORD *)this;
  *((_DWORD *)this + 31) = 0;
  *((_QWORD *)this + 1) = v8;
  v9 = 0;
  v10 = 0;
  while ( v9 < *((_DWORD *)this + 20) )
  {
    if ( (unsigned int)(*((_DWORD *)this + 26) - *((_DWORD *)this + 24)) < 4
      || (a3 = *((_QWORD *)this + 12), *((_QWORD *)this + 12) = a3 + 4, !a3) )
    {
      CoreMessaging::Calling::FailFast::Error(
        (ULONG_PTR)"mincore\\coreui\\dev\\calling\\sendprocessor.cpp",
        0xE2uLL,
        a3);
    }
    v14 = *((_DWORD *)this + v10 + 4);
    *(_DWORD *)a3 = v14;
    *((_DWORD *)this + 21) = v14;
    v15 = (v14 + 3) & 0xFFFFFFFC;
    if ( *((_DWORD *)this + 26) - *((_DWORD *)this + 24) < (unsigned int)v15
      || (v16 = (int *)*((_QWORD *)this + 12), *((_QWORD *)this + 12) = (char *)v16 + (unsigned int)v15, !v16) )
    {
      CoreMessaging::Calling::FailFast::Error(
        (ULONG_PTR)"mincore\\coreui\\dev\\calling\\sendprocessor.cpp",
        0xECuLL,
        v15);
    }
    v17 = (unsigned __int8 *)*((_QWORD *)this + 1);
    v18 = *v17;
    a3 = (__int64)(v17 + 1);
    *((_QWORD *)this + 1) = v17 + 1;
    if ( (unsigned __int8)v18 <= 8u )
    {
      if ( (_BYTE)v18 == 8 )
      {
        goto LABEL_39;
      }
      if ( !v18 )
      {
        goto LABEL_38;
      }
      v28 = v18 - 1;
      if ( !v28 )
      {
        goto LABEL_30;
      }
      v29 = v28 - 1;
      if ( !v29 )
      {
        goto LABEL_30;
      }
      v30 = v29 - 1;
      if ( !v30 )
      {
        goto LABEL_30;
      }
      v31 = v30 - 1;
      if ( !v31 )
      {
LABEL_39:
        *(_QWORD *)v16 = *(_QWORD *)a4;
      }
      else
      {
        v32 = v31 - 1;
        if ( v32 && (unsigned int)(v32 - 1) >= 2 )
        {
          goto LABEL_38;
        }
LABEL_30:
        *v16 = *(_DWORD *)a4;
      }
LABEL_31:
      a4 += 8;
      goto LABEL_23;
    }
    v19 = v18 - 9;
    if ( !v19 )
    {
      *(float *)v16 = *(double *)a4;
      goto LABEL_31;
    }
    v20 = v19 - 1;
    if ( !v20 )
    {
      goto LABEL_39;
    }
    v21 = v20 - 1;
    if ( !v21 )
    {
      goto LABEL_30;
    }
    v22 = v21 - 1;
    if ( !v22 )
    {
      goto LABEL_30;
    }
    v23 = v22 - 1;
    if ( !v23 )
    {
      v27 = *(const void **)a4;
      a4 += 8;
      CoreMessaging::Calling::SendProcessor::MarshalArray(this, v16, v27);
      goto LABEL_23;
    }
    v24 = v23 - 1;
    if ( v24 )
    {
      v33 = v24 - 1;
      if ( !v33 )
      {
        CoreMessaging::Calling::FailFast::Error(
          (ULONG_PTR)"mincore\\coreui\\dev\\calling\\sendprocessor.cpp",
          0x178uLL,
          a3);
      }
      if ( v33 != 1 )
      {
LABEL_38:
        CoreMessaging::Calling::FailFast::Error(
          (ULONG_PTR)"mincore\\coreui\\dev\\calling\\sendprocessor.cpp",
          0x1A3uLL,
          a3);
      }
      v34 = *(_QWORD **)a4;
      v35 = (CoreMessaging::Calling::SendProcessor *)(v17 + 2);
      v36 = *(_BYTE *)a3;
      a4 += 16;
      v37 = *((_DWORD *)a4 - 2);
      *((_QWORD *)this + 1) = a3 + 1;
      if ( v36 == 14 )
      {
        *((_QWORD *)this + 1) = a3 + 3;
LABEL_44:
        CoreMessaging::Calling::SendProcessor::MarshalArray(this, v16, v34);
        goto LABEL_23;
      }
      if ( v36 != 13 )
      {
        goto LABEL_44;
      }
      CoreMessaging::Calling::SendProcessor::MarshalStringArray(v35, (unsigned int *)v16, v34, v37);
    }
    else
    {
      v25 = *(const void **)a4;
      v26 = 2LL;
      a4 += 8;
      do
      {
        ++a3;
        --v26;
      }
      while ( v26 );
      *((_QWORD *)this + 1) = a3;
      memmove(v16, v25, *((unsigned int *)this + 21));
    }
LABEL_23:
    v9 = ++*((_DWORD *)this + 31);
    v10 = v9;
  }
  v11 = (char *)*((_QWORD *)this + 1);
  v12 = *v11;
  *((_QWORD *)this + 1) = v11 + 1;
  if ( v12 )
  {
    CoreMessaging::Calling::FailFast::Error((ULONG_PTR)"mincore\\coreui\\dev\\calling\\sendprocessor.cpp", 0x1B5uLL, a3);
  }
  return 0LL;
}
