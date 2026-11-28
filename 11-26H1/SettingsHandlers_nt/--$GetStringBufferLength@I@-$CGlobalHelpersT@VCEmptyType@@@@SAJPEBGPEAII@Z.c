/*
 * XREFs of ??$GetStringBufferLength@I@?$CGlobalHelpersT@VCEmptyType@@@@SAJPEBGPEAII@Z @ 0x18024E1B0
 * Callers:
 *     ?AssignString@?$CMiscHelpersT@VCEmptyType@@@@SAJPEBGPEAPEAGI@Z @ 0x18024E594 (-AssignString@-$CMiscHelpersT@VCEmptyType@@@@SAJPEBGPEAPEAGI@Z.c)
 * Callees:
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x18009B9D0 (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x1800A43B0 (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?StringCbLengthW@@YAJPEBG_KPEA_K@Z @ 0x180250A7C (-StringCbLengthW@@YAJPEBG_KPEA_K@Z.c)
 */

__int64 __fastcall CGlobalHelpersT<CEmptyType>::GetStringBufferLength<unsigned int>(
        const unsigned __int16 *a1,
        _DWORD *a2)
{
  int v3; // ebp
  int v4; // eax
  int v5; // ebx
  int v6; // ecx
  __int64 v7; // rdi
  __int64 v8; // rdx
  unsigned __int64 v10; // [rsp+58h] [rbp+20h] BYREF

  v10 = 0LL;
  v3 = 0;
  v4 = StringCbLengthW(a1, (unsigned __int64)a2, &v10);
  v5 = v4;
  if ( v4 >= 0 )
  {
    v7 = v10 + 2;
    if ( v10 + 2 < v10 )
    {
      v5 = -2147024362;
      CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(-2147024362);
      v7 = v8;
    }
    else
    {
      v5 = 0;
    }
    CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v5);
    if ( v5 >= 0 )
    {
      if ( v7 == (unsigned int)v7 )
      {
        CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(0);
        v5 = 0;
        v3 = v7;
      }
      else
      {
        v5 = -2147024362;
        CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(-2147024362);
      }
      CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v5);
      if ( v5 >= 0 )
      {
        *a2 = v3;
        goto LABEL_14;
      }
    }
    v6 = v5;
  }
  else
  {
    v6 = v4;
  }
  CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v6);
LABEL_14:
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v5);
  return (unsigned int)v5;
}
