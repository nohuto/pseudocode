/*
 * XREFs of ?OnItemPreview@CMVPEditControl@@UEAAJPEBG@Z @ 0x180412B40
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?_GetCharacterSelRange@CMVPEditControl@@AEAAXPEAU_charrange@@@Z @ 0x180414878 (-_GetCharacterSelRange@CMVPEditControl@@AEAAXPEAU_charrange@@@Z.c)
 *     ?_GetCurrentSegment@CMVPEditControl@@AEAAJPEAPEAGPEAU_charrange@@@Z @ 0x1804148E8 (-_GetCurrentSegment@CMVPEditControl@@AEAAJPEAPEAGPEAU_charrange@@@Z.c)
 *     ?_GetCurrentSegmentRange@CMVPEditControl@@AEAAJPEAU_charrange@@H@Z @ 0x180414978 (-_GetCurrentSegmentRange@CMVPEditControl@@AEAAJPEAU_charrange@@H@Z.c)
 *     ?_GetDisplayValueForValue@CMVPEditControl@@AEAAJPEBGGPEAPEAG@Z @ 0x180414BD8 (-_GetDisplayValueForValue@CMVPEditControl@@AEAAJPEBGGPEAPEAG@Z.c)
 *     ?_ReplaceSel@CMVPEditControl@@AEAAXPEBGH@Z @ 0x1804173D0 (-_ReplaceSel@CMVPEditControl@@AEAAXPEBGH@Z.c)
 *     ?_SetSelEx@CMVPEditControl@@AEAAXPEBU_charrange@@@Z @ 0x180417A54 (-_SetSelEx@CMVPEditControl@@AEAAXPEBU_charrange@@@Z.c)
 *     ?_UpdateCurrentText@CMVPEditControl@@AEAAJXZ @ 0x1804180F0 (-_UpdateCurrentText@CMVPEditControl@@AEAAJXZ.c)
 */

__int64 __fastcall CMVPEditControl::OnItemPreview(CMVPEditControl *this, const unsigned __int16 *a2)
{
  int v2; // esi
  char v4; // cl
  int CurrentSegmentRange; // ebx
  int v7; // eax
  int v8; // r12d
  struct _charrange *v9; // r8
  int v10; // r14d
  char v11; // dl
  char v12; // cl
  LONG cpMin; // eax
  LPVOID pv; // [rsp+20h] [rbp-20h] BYREF
  struct _charrange v16; // [rsp+28h] [rbp-18h] BYREF

  v2 = 0;
  v4 = *((_BYTE *)this + 368);
  CurrentSegmentRange = 0;
  if ( (v4 & 2) == 0 )
  {
    *((_BYTE *)this + 368) = v4 | 2;
    if ( !a2 && (v4 & 0x40) == 0 )
      goto LABEL_31;
    v7 = *((_DWORD *)this + 34);
    if ( a2 )
      goto LABEL_7;
    if ( (v4 & 0x40) != 0 )
    {
      if ( v7 != 1 )
      {
LABEL_7:
        v8 = 0;
        goto LABEL_8;
      }
    }
    else if ( v7 )
    {
      goto LABEL_7;
    }
    v8 = 1;
LABEL_8:
    if ( v7 )
    {
      if ( (v4 & 0x40) == 0 )
        goto LABEL_16;
    }
    else
    {
      CoTaskMemFree(*((LPVOID *)this + 16));
      *((_QWORD *)this + 16) = 0LL;
      CMVPEditControl::_GetCurrentSegment((CMVPEditControl *)((char *)this - 328), (unsigned __int16 **)this + 16, v9);
    }
    pv = 0LL;
    CurrentSegmentRange = CMVPEditControl::_GetCurrentSegmentRange(
                            (CMVPEditControl *)((char *)this - 328),
                            (struct _charrange *)&pv,
                            1);
    if ( !CurrentSegmentRange )
      CMVPEditControl::_SetSelEx((CMVPEditControl *)((char *)this - 328), (const struct _charrange *)&pv);
LABEL_16:
    pv = 0LL;
    v10 = 0;
    if ( a2 )
    {
      CurrentSegmentRange = CMVPEditControl::_GetDisplayValueForValue(
                              (CMVPEditControl *)((char *)this - 328),
                              a2,
                              **((_WORD **)this + 14),
                              (unsigned __int16 **)&pv);
      if ( !CurrentSegmentRange )
      {
        v11 = *((_BYTE *)this + 368);
        if ( (v11 & 0x40) == 0 )
        {
          ++*((_DWORD *)this + 34);
          *((_BYTE *)this + 368) = v11 | 0x40;
        }
        v10 = lstrlenW(a2);
      }
    }
    else
    {
      v12 = *((_BYTE *)this + 368);
      if ( (v12 & 0x40) != 0 )
      {
        --*((_DWORD *)this + 34);
        *((_BYTE *)this + 368) = v12 & 0xBF;
      }
    }
    if ( v8 )
    {
      CurrentSegmentRange = CMVPEditControl::_GetDisplayValueForValue(
                              (CMVPEditControl *)((char *)this - 328),
                              *((const unsigned __int16 **)this + 16),
                              **((_WORD **)this + 14),
                              (unsigned __int16 **)&pv);
      if ( CurrentSegmentRange >= 0 )
      {
        v10 = lstrlenW(*((LPCWSTR *)this + 16));
LABEL_27:
        v16 = 0LL;
        CMVPEditControl::_GetCharacterSelRange((CMVPEditControl *)((char *)this - 328), &v16);
        CMVPEditControl::_ReplaceSel((CMVPEditControl *)((char *)this - 328), (const unsigned __int16 *)pv, 1);
        cpMin = v16.cpMin;
        if ( (*((_BYTE *)this + 368) & 0x40) != 0 )
        {
          *((_DWORD *)this + 86) = v16.cpMin;
          v2 = cpMin + v10;
        }
        else
        {
          *((_DWORD *)this + 86) = 0;
        }
        *((_DWORD *)this + 87) = v2;
        v16.cpMin = v10 + cpMin;
        v16.cpMax = v10 + cpMin;
        CMVPEditControl::_SetSelEx((CMVPEditControl *)((char *)this - 328), &v16);
        CoTaskMemFree(pv);
        CMVPEditControl::_UpdateCurrentText((CMVPEditControl *)((char *)this - 328));
      }
    }
    else if ( CurrentSegmentRange >= 0 )
    {
      goto LABEL_27;
    }
LABEL_31:
    *((_BYTE *)this + 368) &= ~2u;
  }
  return (unsigned int)CurrentSegmentRange;
}
