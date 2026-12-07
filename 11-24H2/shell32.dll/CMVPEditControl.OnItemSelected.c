/*
 * XREFs of ?OnItemSelected@CMVPEditControl@@UEAAJPEBG@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetCurrentSegment@CMVPEditControl@@AEAAJPEAPEAGPEAU_charrange@@@Z
 *     ?_GetCurrentSegmentRange@CMVPEditControl@@AEAAJPEAU_charrange@@H@Z
 *     ?_InsertValue@CMVPEditControl@@AEAAJPEBGKG@Z
 *     ?_SetSelEx@CMVPEditControl@@AEAAXPEBU_charrange@@@Z
 *     __security_check_cookie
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
      CurrentSegment = CMVPEditControl::_GetCurrentSegment((HWND *)this - 41, (char **)this + 16, v6);
      if ( CurrentSegment >= 0 )
      {
        v12 = 0LL;
        CurrentSegmentRange = CMVPEditControl::_GetCurrentSegmentRange((HWND *)this - 41, &v12, 1);
        CurrentSegment = CurrentSegmentRange;
        if ( !CurrentSegmentRange )
        {
          CMVPEditControl::_SetSelEx((CMVPEditControl *)((char *)this - 328), &v12);
          goto LABEL_7;
        }
        if ( CurrentSegmentRange >= 0 )
        {
          goto LABEL_7;
        }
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
