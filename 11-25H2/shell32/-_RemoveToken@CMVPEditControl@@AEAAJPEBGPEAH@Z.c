/*
 * XREFs of ?_RemoveToken@CMVPEditControl@@AEAAJPEBGPEAH@Z @ 0x18041F67C
 * Callers:
 *     ?OnItemUnSelected@CMVPEditControl@@UEAAJPEBG@Z @ 0x18041B320 (-OnItemUnSelected@CMVPEditControl@@UEAAJPEBG@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     memset_0 @ 0x180234148 (memset_0.c)
 *     ?CopyFrom@MVPTOKENDATA@@QEAAJPEBU1@@Z @ 0x180419C98 (-CopyFrom@MVPTOKENDATA@@QEAAJPEBU1@@Z.c)
 *     ?Destroy@MVPTOKENDATA@@QEAAXXZ @ 0x180419E60 (-Destroy@MVPTOKENDATA@@QEAAXXZ.c)
 *     ?Release@CMVPToken@@UEAAKXZ @ 0x18041B8E0 (-Release@CMVPToken@@UEAAKXZ.c)
 *     ?_ReplaceSel@CMVPEditControl@@AEAAXPEBGH@Z @ 0x18041F850 (-_ReplaceSel@CMVPEditControl@@AEAAXPEBGH@Z.c)
 *     ?_SetSelEx@CMVPEditControl@@AEAAXPEBU_charrange@@@Z @ 0x18041FED4 (-_SetSelEx@CMVPEditControl@@AEAAXPEBU_charrange@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CMVPEditControl::_RemoveToken(CMVPEditControl *this, const unsigned __int16 *a2, int *a3)
{
  char v3; // r12
  int v6; // ebx
  int v7; // edi
  int v8; // r13d
  unsigned int v9; // r14d
  __int64 v10; // rcx
  LONG v11; // eax
  __int64 result; // rax
  PCWSTR psz2[2]; // [rsp+38h] [rbp-61h] BYREF
  __int128 v15; // [rsp+48h] [rbp-51h]
  CMVPToken *v16; // [rsp+58h] [rbp-41h] BYREF
  int v17; // [rsp+60h] [rbp-39h] BYREF
  int v18; // [rsp+64h] [rbp-35h]
  __int64 v19; // [rsp+78h] [rbp-21h]
  struct _charrange v20; // [rsp+B0h] [rbp+17h] BYREF

  v3 = *((_BYTE *)this + 696);
  *((_BYTE *)this + 696) = v3 | 2;
  v6 = 1;
  v7 = 0;
  v8 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 49) + 32LL))(*((_QWORD *)this + 49));
  v9 = 0;
  while ( v6 >= 0 )
  {
    if ( (int)v9 >= v8 )
      goto LABEL_16;
    memset_0(&v17, 0, 0x48uLL);
    v10 = *((_QWORD *)this + 49);
    v17 = 72;
    v6 = (*(__int64 (__fastcall **)(__int64, _QWORD, int *, __int64))(*(_QWORD *)v10 + 48LL))(v10, v9, &v17, 1LL);
    if ( v6 >= 0 )
    {
      v16 = 0LL;
      v6 = (**(__int64 (__fastcall ***)(__int64, GUID *, CMVPToken **))v19)(
             v19,
             &GUID_0437398f_f6d6_4749_b798_9a0838eb72c3,
             &v16);
      if ( v6 >= 0 )
      {
        *(_OWORD *)psz2 = 0LL;
        v15 = 0LL;
        v6 = MVPTOKENDATA::CopyFrom((MVPTOKENDATA *)psz2, (CMVPToken *)((char *)v16 + 56));
        if ( v6 >= 0 )
        {
          if ( !StrCmpIW(a2, psz2[0]) )
          {
            v11 = v18;
            if ( a3 )
              *a3 = v18;
            v20.cpMin = v11;
            v20.cpMax = v11 + 1;
            CMVPEditControl::_SetSelEx(this, &v20);
            CMVPEditControl::_ReplaceSel(this, &pszStart, 1);
            v7 = 1;
            v6 = 0;
          }
          MVPTOKENDATA::Destroy((LPVOID *)psz2);
        }
        CMVPToken::Release(v16);
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
    }
    ++v9;
    if ( v7 )
    {
      if ( v6 < 0 )
        break;
LABEL_16:
      v6 = v7 == 0;
      break;
    }
  }
  result = (unsigned int)v6;
  *((_BYTE *)this + 696) ^= (v3 ^ *((_BYTE *)this + 696)) & 2;
  return result;
}
