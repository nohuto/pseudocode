/*
 * XREFs of ?UnescapeIdentifierString@CAudioIdentifier@@SAXAEAV?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@@Z
 * Callers:
 *     ?Initialize@CAppAudioSessionId@@QEAAJPEBG@Z
 *     ?Initialize@CAudioSessionInstanceId@@QEAAJPEBG0@Z
 *     ?Initialize@CAudioSessionInstanceId@@QEAAJPEBG@Z
 *     ?ParseStreamSwitchId@CAudioSession@@SAJPEBG0AEAVCAudioSessionInstanceId@@PEAK2PEA_N@Z
 * Callees:
 *     ?AtlThrowImpl@ATL@@YAXJ@Z
 *     ?Delete@?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEAAHHH@Z
 *     ?Fork@?$CSimpleStringT@G$0A@@ATL@@AEAAXH@Z
 */

char *__fastcall CAudioIdentifier::UnescapeIdentifierString(const void **a1)
{
  char *result; // rax
  int v3; // ebx
  int v4; // ebp
  __int64 v5; // rsi
  __int64 v6; // rdi
  int v7; // ecx
  __int16 v8; // cx
  __int64 v9; // r15

  result = (char *)*a1;
  v3 = 0;
  v4 = *((_DWORD *)*a1 - 4);
  if ( v4 > 0 )
  {
    v5 = 1LL;
    v6 = 0LL;
    do
    {
      if ( v3 < 0 || (result = (char *)*a1, v7 = *((_DWORD *)*a1 - 4), v3 > v7) )
      {
LABEL_19:
        ATL::AtlThrowImpl(-2147024809);
      }
      if ( *(_WORD *)&result[v6] == 37 )
      {
        if ( v5 < 0 || v3 >= v7 )
        {
          goto LABEL_19;
        }
        v8 = *(_WORD *)&result[v6 + 2];
        if ( v8 == 37 )
        {
          result = (char *)ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::Delete(
                             a1,
                             v3);
LABEL_18:
          --v4;
          goto LABEL_6;
        }
        if ( v8 == 98 )
        {
          ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::Delete(
            a1,
            v3);
          v9 = *((int *)*a1 - 4);
          if ( v3 >= (int)v9 )
          {
            goto LABEL_19;
          }
          if ( *((int *)*a1 - 2) > 1 )
          {
            ATL::CSimpleStringT<unsigned short,0>::Fork(a1, v9);
          }
          *(_WORD *)((char *)*a1 + v6) = 124;
          if ( (int)v9 < 0 || (int)v9 > *((_DWORD *)*a1 - 3) )
          {
            goto LABEL_19;
          }
          *((_DWORD *)*a1 - 4) = v9;
          result = (char *)*a1;
          *((_WORD *)*a1 + v9) = 0;
          goto LABEL_18;
        }
      }
LABEL_6:
      ++v3;
      ++v5;
      v6 += 2LL;
    }
    while ( v3 < v4 );
  }
  return result;
}
