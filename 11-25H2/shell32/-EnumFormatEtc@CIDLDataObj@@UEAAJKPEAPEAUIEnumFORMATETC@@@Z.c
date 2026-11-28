/*
 * XREFs of ?EnumFormatEtc@CIDLDataObj@@UEAAJKPEAPEAUIEnumFORMATETC@@@Z @ 0x1805BCC30
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CIDLDataObj::EnumFormatEtc(CIDLDataObj *this, __int64 a2, struct IEnumFORMATETC **a3)
{
  __int16 *v5; // r14
  unsigned int v6; // esi
  unsigned int i; // edi
  int v8; // ecx
  __int64 v9; // rax
  __int64 v10; // rcx
  _WORD *v11; // rax
  __int16 v13; // [rsp+30h] [rbp-40h] BYREF
  int v14; // [rsp+32h] [rbp-3Eh]
  __int16 v15; // [rsp+36h] [rbp-3Ah]
  __int64 v16; // [rsp+38h] [rbp-38h]
  int v17; // [rsp+40h] [rbp-30h]
  int v18; // [rsp+44h] [rbp-2Ch]
  __int64 v19; // [rsp+48h] [rbp-28h]
  __int64 v20; // [rsp+50h] [rbp-20h] BYREF
  __int128 v21; // [rsp+58h] [rbp-18h]

  if ( !*((_BYTE *)this + 64) )
  {
    v13 = 0;
    v18 = -1;
    v5 = (__int16 *)&g_acfIDLData;
    v14 = 0;
    v15 = 0;
    v6 = 0;
    v21 = 0LL;
    v16 = 0LL;
    v17 = 1;
    v19 = 0LL;
    v20 = 0LL;
    do
    {
      for ( i = 0; i < 2; ++i )
      {
        v8 = dword_1806BEDA0[i];
        v13 = *v5;
        v9 = *(_QWORD *)this;
        LODWORD(v20) = v8;
        LODWORD(v19) = v8;
        if ( !(*(unsigned int (__fastcall **)(CIDLDataObj *, __int16 *))(v9 + 40))(this, &v13) )
        {
          (*(void (__fastcall **)(CIDLDataObj *, __int16 *, __int64 *, __int64))(*(_QWORD *)this + 56LL))(
            this,
            &v13,
            &v20,
            1LL);
          break;
        }
      }
      ++v6;
      ++v5;
    }
    while ( v6 < 0x24 );
    *((_BYTE *)this + 64) = 1;
  }
  v10 = 0LL;
  v11 = (_WORD *)((char *)this + 72);
  do
  {
    if ( !*v11 )
      break;
    v10 = (unsigned int)(v10 + 1);
    v11 += 16;
  }
  while ( (unsigned int)v10 < 0x24 );
  return SHCreateStdEnumFmtEtcEx(v10, (char *)this + 72, *((_QWORD *)this + 5), a3);
}
