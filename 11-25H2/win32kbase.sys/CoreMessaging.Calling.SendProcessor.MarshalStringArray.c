/*
 * XREFs of ?MarshalStringArray@SendProcessor@Calling@CoreMessaging@@AEAAXPEAHPEBXI@Z
 * Callers:
 *     ?MarshalSend@SendProcessor@Calling@CoreMessaging@@QEAAJPEAXIPEAD@Z
 * Callees:
 *     ?Error@FailFast@Calling@CoreMessaging@@SAXPEBDI@Z
 *     ?SafeStrLen@@YAJPEBGPEAI@Z
 *     memmove
 *     memset
 */

void __fastcall CoreMessaging::Calling::SendProcessor::MarshalStringArray(
        CoreMessaging::Calling::SendProcessor *this,
        unsigned int *a2,
        _QWORD *a3,
        unsigned int a4)
{
  int *v6; // rdi
  size_t v7; // rbx
  int *v8; // r15
  int *v9; // rdi
  __int64 i; // rsi
  const unsigned __int16 *v11; // rcx
  const void *v12; // rcx
  __int64 v13; // r8
  unsigned int v14; // r14d
  unsigned int v15; // ebx
  char *v16; // rdi
  __int64 v17; // rbx
  CoreMessaging::Calling::SendProcessor *v18; // [rsp+50h] [rbp+8h] BYREF

  if ( a3 )
  {
    v18 = this;
    if ( a4 )
    {
      v6 = (int *)(a2 + 1);
      *a2 = a4;
      v7 = 2LL * a4;
      v8 = (int *)(a2 + 1);
      memset(a2 + 1, 0, v7 * 4);
      v9 = &v6[v7];
      for ( i = 0LL; (unsigned int)i < a4; i = (unsigned int)(i + 1) )
      {
        v11 = (const unsigned __int16 *)a3[i];
        if ( v11 )
        {
          LODWORD(v18) = 0;
          if ( (int)SafeStrLen(v11, (unsigned int *)&v18) < 0 )
          {
            CoreMessaging::Calling::FailFast::Error(
              (ULONG_PTR)"mincore\\coreui\\dev\\calling\\sendprocessor.cpp",
              0x589uLL,
              v13);
          }
          v14 = 2 * (_DWORD)v18 + 2;
          v15 = (2 * (_DWORD)v18 + 5) & 0xFFFFFFFC;
          if ( v15 < v14 )
          {
            CoreMessaging::Calling::FailFast::Error(
              (ULONG_PTR)"mincore\\coreui\\dev\\calling\\sendprocessor.cpp",
              0x590uLL,
              v13);
          }
          memmove(v9, v12, v14);
          if ( v15 == v14 )
          {
            v9 += (unsigned __int64)v15 >> 2;
          }
          else
          {
            v16 = (char *)v9 + v14;
            v17 = v15 - v14;
            memset(v16, 0, (unsigned int)v17);
            v9 = (int *)&v16[v17];
          }
        }
        else
        {
          *(_QWORD *)v8 = -1LL;
        }
        v8 += 2;
      }
    }
  }
}
