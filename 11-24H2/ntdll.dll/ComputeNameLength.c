/*
 * XREFs of ComputeNameLength
 * Callers:
 *     PfxFindPrefix
 *     PfxInsertPrefix
 * Callees:
 *     RtlpIsUtf8Process
 */

__int64 __fastcall ComputeNameLength(__int64 a1)
{
  bool v1; // dl
  unsigned __int16 *v2; // rcx
  __int64 v3; // r8
  __int64 v4; // r10
  unsigned int v5; // ecx
  bool v6; // zf
  unsigned int v7; // edx
  unsigned int v8; // r9d
  __int64 v9; // r11
  __int64 v10; // r8
  int v11; // eax
  unsigned int v12; // eax
  _BYTE *v13; // rax
  __int64 v14; // r8
  unsigned int v15; // ecx
  signed __int32 v17[10]; // [rsp+0h] [rbp-28h] BYREF

  if ( !(unsigned __int8)RtlpIsUtf8Process(a1) )
  {
    _InterlockedOr(v17, 0);
    v4 = qword_1801D2020;
    v1 = GlobalRtlNlsState.DBCSCodePage != 0;
  }
  v5 = *v2 - 1;
  v6 = !v1;
  v7 = 1;
  if ( v6 )
  {
    if ( v5 )
    {
      v13 = *(_BYTE **)(v3 + 8);
      v14 = v5;
      do
      {
        v15 = v7 + 1;
        if ( *v13 != 92 )
        {
          v15 = v7;
        }
        ++v13;
        v7 = v15;
        --v14;
      }
      while ( v14 );
    }
  }
  else
  {
    v8 = 0;
    if ( v5 )
    {
      v9 = *(_QWORD *)(v3 + 8);
      do
      {
        v10 = *(unsigned __int8 *)(v8 + v9);
        if ( *(_WORD *)(v4 + 2 * v10) )
        {
          v11 = 2;
        }
        else
        {
          v12 = v7 + 1;
          if ( (_BYTE)v10 != 92 )
          {
            v12 = v7;
          }
          v7 = v12;
          v11 = 1;
        }
        v8 += v11;
      }
      while ( v8 < v5 );
    }
  }
  return v7;
}
