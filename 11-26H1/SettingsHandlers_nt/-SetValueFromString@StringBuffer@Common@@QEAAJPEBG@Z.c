/*
 * XREFs of ?SetValueFromString@StringBuffer@Common@@QEAAJPEBG@Z @ 0x18027340C
 * Callers:
 *     ?CopyStringToOutput@Common@@YAJPEBGPEAPEAG@Z @ 0x1802727A4 (-CopyStringToOutput@Common@@YAJPEBGPEAPEAG@Z.c)
 *     ?GetPersistedRegKeyPath@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEAPEAG@Z @ 0x180272A00 (-GetPersistedRegKeyPath@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEAPE.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800240FC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StringCchLengthW@@YAJPEBG_KPEA_K@Z @ 0x1800A6600 (-StringCchLengthW@@YAJPEBG_KPEA_K@Z.c)
 *     ?Clear@StringBuffer@Common@@QEAAXXZ @ 0x180273180 (-Clear@StringBuffer@Common@@QEAAXXZ.c)
 *     ?SetValue@StringBuffer@Common@@QEAAJPEBGK@Z @ 0x180273310 (-SetValue@StringBuffer@Common@@QEAAJPEBGK@Z.c)
 */

__int64 __fastcall Common::StringBuffer::SetValueFromString(Common::StringBuffer *this, const unsigned __int16 *a2)
{
  int v4; // eax
  const unsigned __int16 *v5; // r11
  unsigned int v6; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  unsigned __int64 v8; // [rsp+38h] [rbp+10h] BYREF

  if ( a2 )
  {
    v8 = 0LL;
    v4 = StringCchLengthW(a2, 1073741822LL, &v8);
    v6 = v4;
    if ( v4 >= 0 )
    {
      return Common::StringBuffer::SetValue(this, v5, v8);
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x272,
        (__int64)"onecore\\base\\appmodel\\common\\widestring.cpp",
        (const char *)(unsigned int)v4);
      return v6;
    }
  }
  else
  {
    Common::StringBuffer::Clear(this);
    return 0LL;
  }
}
