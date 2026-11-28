/*
 * XREFs of ?OnItemSelected@CMVPEditControl@@UEAAJPEBG@Z @ 0x180412D90
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?_GetCurrentSegment@CMVPEditControl@@AEAAJPEAPEAGPEAU_charrange@@@Z @ 0x1804148E8 (-_GetCurrentSegment@CMVPEditControl@@AEAAJPEAPEAGPEAU_charrange@@@Z.c)
 *     ?_GetCurrentSegmentRange@CMVPEditControl@@AEAAJPEAU_charrange@@H@Z @ 0x180414978 (-_GetCurrentSegmentRange@CMVPEditControl@@AEAAJPEAU_charrange@@H@Z.c)
 *     ?_InsertValue@CMVPEditControl@@AEAAJPEBGKG@Z @ 0x1804153E8 (-_InsertValue@CMVPEditControl@@AEAAJPEBGKG@Z.c)
 *     ?_SetSelEx@CMVPEditControl@@AEAAXPEBU_charrange@@@Z @ 0x180417A54 (-_SetSelEx@CMVPEditControl@@AEAAXPEBU_charrange@@@Z.c)
 */

__int64 __fastcall CMVPEditControl::OnItemSelected(CMVPEditControl *this, const unsigned __int16 *a2)
{
  int CurrentSegment; // ecx
  char v5; // al
  struct _charrange *v6; // r8
  int CurrentSegmentRange; // eax
  unsigned __int16 *v8; // rax
  unsigned __int16 v9; // bx
  unsigned int v10; // eax
  struct _charrange v12; // [rsp+20h] [rbp-28h] BYREF

  CurrentSegment = 0;
  v5 = *((_BYTE *)this + 368);
  if ( (v5 & 2) == 0 )
  {
    *((_BYTE *)this + 368) = v5 | 2;
    if ( !*((_DWORD *)this + 34) )
    {
      CoTaskMemFree(*((LPVOID *)this + 16));
      *((_QWORD *)this + 16) = 0LL;
      CurrentSegment = CMVPEditControl::_GetCurrentSegment(
                         (CMVPEditControl *)((char *)this - 328),
                         (unsigned __int16 **)this + 16,
                         v6);
      if ( CurrentSegment >= 0 )
      {
        v12 = 0LL;
        CurrentSegmentRange = CMVPEditControl::_GetCurrentSegmentRange((CMVPEditControl *)((char *)this - 328), &v12, 1);
        CurrentSegment = CurrentSegmentRange;
        if ( !CurrentSegmentRange )
        {
          CMVPEditControl::_SetSelEx((CMVPEditControl *)((char *)this - 328), &v12);
          goto LABEL_7;
        }
        if ( CurrentSegmentRange >= 0 )
          goto LABEL_7;
      }
LABEL_8:
      *((_BYTE *)this + 368) &= ~2u;
      return (unsigned int)CurrentSegment;
    }
LABEL_7:
    v8 = (unsigned __int16 *)*((_QWORD *)this + 14);
    ++*((_DWORD *)this + 34);
    v9 = *v8;
    v10 = lstrlenW(a2);
    CurrentSegment = CMVPEditControl::_InsertValue((CMVPEditControl *)((char *)this - 328), a2, v10, v9);
    goto LABEL_8;
  }
  return (unsigned int)CurrentSegment;
}
