/*
 * XREFs of ?GetAutorunContentType@CMtPtLocal@@UEAAKXZ @ 0x1805ACDF0
 * Callers:
 *     <none>
 * Callees:
 *     ?CDBurn_GetCDInfo@@YAJPEBGPEAK1@Z @ 0x18001DDD8 (-CDBurn_GetCDInfo@@YAJPEBGPEAK1@Z.c)
 *     ?CanUseVolume@CMtPtLocal@@QEBAHXZ @ 0x1800D9E74 (-CanUseVolume@CMtPtLocal@@QEBAHXZ.c)
 *     ?_DoDWORDMapping@@YAKKPEBUTWODWORDS@@KH@Z @ 0x180233CD8 (-_DoDWORDMapping@@YAKKPEBUTWODWORDS@@KH@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CMtPtLocal::GetAutorunContentType(CMtPtLocal *this)
{
  _QWORD *v2; // rcx
  __int64 v3; // r11
  unsigned int v4; // ebx
  __int64 v5; // rax
  unsigned int v7; // [rsp+38h] [rbp+10h] BYREF
  unsigned int v8; // [rsp+40h] [rbp+18h] BYREF

  if ( !CMtPtLocal::CanUseVolume(this) )
  {
    v4 = (*(unsigned int (__fastcall **)(_QWORD *))(*v2 + 536LL))(v2) != 0 ? 2 : 0;
    if ( !(*(unsigned int (__fastcall **)(CMtPtLocal *))(*(_QWORD *)this + 528LL))(this) )
      return v4;
LABEL_7:
    v4 |= 0x40u;
    return v4;
  }
  v4 = _DoDWORDMapping(*(_DWORD *)(v2[72] + 56LL), (const struct TWODWORDS *)&unk_1806A6560, 8u, 1);
  if ( (*(_DWORD *)(v3 + 48) & 0x20000000) != 0 )
    goto LABEL_7;
  v5 = *(_QWORD *)this;
  v8 = 0;
  v7 = 0;
  if ( (*(unsigned int (__fastcall **)(CMtPtLocal *))(v5 + 392))(this)
    && (int)CDBurn_GetCDInfo(*(const unsigned __int16 **)(*((_QWORD *)this + 72) + 8LL), &v8, &v7) >= 0 )
  {
    return (unsigned int)_DoDWORDMapping(v7, (const struct TWODWORDS *)&unk_1806A6500, 0xCu, 0);
  }
  return v4;
}
