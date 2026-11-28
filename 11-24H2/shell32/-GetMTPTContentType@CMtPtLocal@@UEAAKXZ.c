/*
 * XREFs of ?GetMTPTContentType@CMtPtLocal@@UEAAKXZ @ 0x1805AD540
 * Callers:
 *     <none>
 * Callees:
 *     ?CDBurn_GetCDInfo@@YAJPEBGPEAK1@Z @ 0x18001DDD8 (-CDBurn_GetCDInfo@@YAJPEBGPEAK1@Z.c)
 *     ?CanUseVolume@CMtPtLocal@@QEBAHXZ @ 0x1800D9E74 (-CanUseVolume@CMtPtLocal@@QEBAHXZ.c)
 *     ?_DoDWORDMapping@@YAKKPEBUTWODWORDS@@KH@Z @ 0x180233CD8 (-_DoDWORDMapping@@YAKKPEBUTWODWORDS@@KH@Z.c)
 *     ?CDBurn_DriveSupportedForDataBurn@@YAHPEBG@Z @ 0x18024F53C (-CDBurn_DriveSupportedForDataBurn@@YAHPEBG@Z.c)
 *     ?CDBurn_IsBlankDisc@@YAHPEBG@Z @ 0x18024F8FC (-CDBurn_IsBlankDisc@@YAHPEBG@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CMtPtLocal::GetMTPTContentType(CMtPtLocal *this)
{
  _QWORD *v2; // rcx
  unsigned int v3; // eax
  unsigned int v4; // r8d
  unsigned int v5; // r9d
  __int64 v6; // r11
  unsigned int v7; // ebx
  __int64 v8; // rcx
  unsigned int v10; // [rsp+38h] [rbp+10h] BYREF
  unsigned int v11; // [rsp+40h] [rbp+18h] BYREF

  if ( CMtPtLocal::CanUseVolume(this) )
  {
    v3 = _DoDWORDMapping(*(_DWORD *)(v2[72] + 56LL), (const struct TWODWORDS *)&unk_1806A6790, 8u, 1);
    v7 = v5 + 4;
    if ( ((unsigned __int8)(v5 + 4) & (unsigned __int8)v3) != (_BYTE)v5 + 4 )
    {
      v7 = v5 + 2;
      if ( ((unsigned __int8)(v5 + 2) & (unsigned __int8)v3) != (_BYTE)v5 + 2 )
      {
        if ( ((unsigned __int8)v3 & (unsigned __int8)v5) != 0 )
        {
          v7 = v5;
        }
        else
        {
          v7 = v3;
          if ( ((unsigned __int8)v3 & (unsigned __int8)v4) != 0 )
            v7 = v4;
        }
      }
    }
    if ( (*(_DWORD *)(v6 + 48) & 0x20000000) == 0 )
    {
      if ( (unsigned int)CDBurn_DriveSupportedForDataBurn(*(const unsigned __int16 **)(v6 + 8)) )
      {
        if ( (unsigned int)CDBurn_IsBlankDisc(*(const unsigned __int16 **)(*((_QWORD *)this + 72) + 8LL)) )
        {
          v8 = *((_QWORD *)this + 72);
          v11 = 0;
          v10 = 0;
          if ( (int)CDBurn_GetCDInfo(*(const unsigned __int16 **)(v8 + 8), &v11, &v10) >= 0 )
            return (unsigned int)_DoDWORDMapping(v10, (const struct TWODWORDS *)&unk_1806A6730, 0xCu, 0);
        }
      }
    }
  }
  else
  {
    return (*(unsigned int (__fastcall **)(_QWORD *))(*v2 + 536LL))(v2) != 0;
  }
  return v7;
}
