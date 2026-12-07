/*
 * XREFs of ShrinkAV_CX
 * Callers:
 *     <none>
 * Callees:
 *     Feature_1523470649__private_IsEnabledDeviceUsageNoInline
 */

__int64 __fastcall ShrinkAV_CX(__int64 a1)
{
  __int64 result; // rax
  __int64 v3; // rdx
  _BYTE *v4; // r10
  __int64 v5; // r9
  _BYTE *v6; // rdi
  __int64 v7; // rbp
  unsigned __int16 *v8; // r11
  int v9; // ebx
  unsigned __int64 v10; // rsi
  unsigned int v11; // edx
  int v12; // r8d

  result = Feature_1523470649__private_IsEnabledDeviceUsageNoInline();
  v3 = *(_QWORD *)(a1 + 304);
  v4 = *(_BYTE **)(a1 + 352);
  v5 = *(_QWORD *)(a1 + 248);
  v6 = *(_BYTE **)(a1 + 360);
  v7 = *(int *)(a1 + 368);
  v8 = *(unsigned __int16 **)(v3 + 216);
  v9 = *(_DWORD *)a1 & 0x2000;
  v10 = *(_QWORD *)(v3 + 224);
  do
  {
    LOBYTE(v11) = -1;
    if ( (unsigned __int64)v8 < v10 )
    {
      v11 = *(unsigned __int8 *)(v5 + 3);
      if ( v9 )
      {
        v11 = ((unsigned __int8)*v4 + v11 + 1) >> 1;
      }
      v12 = *v8;
      v5 += 4LL;
      ++v8;
      if ( (_DWORD)result )
      {
        if ( v12 )
        {
          while ( --v12 )
          {
            v11 = (*(unsigned __int8 *)(v5 + 3) + (unsigned int)(unsigned __int8)v11 + 1) >> 1;
            v5 += 4LL;
          }
        }
      }
      else
      {
        while ( --v12 )
        {
          v11 = (*(unsigned __int8 *)(v5 + 3) + (unsigned int)(unsigned __int8)v11 + 1) >> 1;
          v5 += 4LL;
        }
      }
    }
    *v4 = v11;
    v4 += v7;
  }
  while ( v4 != v6 );
  return result;
}
