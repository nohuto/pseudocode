/*
 * XREFs of ?GreGetBaseUFIBits@@YAHPEAU_UNIVERSAL_FONT_ID@@PEAUFONTFILEVIEW@@@Z
 * Callers:
 *     NtGdiAddRemoteMMInstanceToDC
 * Callees:
 *     ?ppfeGetPFEFromUFI@@YAPEAVPFE@@PEAU_UNIVERSAL_FONT_ID@@HH@Z
 *     __security_check_cookie
 *     Feature_1918348603__private_IsEnabledDeviceUsageNoInline
 */

__int64 __fastcall GreGetBaseUFIBits(struct _UNIVERSAL_FONT_ID *a1, struct FONTFILEVIEW *a2)
{
  __int64 v4; // r9
  struct PFE *PFEFromUFI; // rax
  __int64 v6; // rbx
  int v7; // eax
  __int64 v9; // rbx
  _DWORD *v10; // rax
  volatile signed __int32 *v11; // rax
  _OWORD **v12; // rax
  _OWORD *v13; // rcx
  int v14; // [rsp+20h] [rbp-28h] BYREF
  int v15; // [rsp+24h] [rbp-24h]
  int v16; // [rsp+28h] [rbp-20h]

  W32GetSessionState((_DWORD)a1, (_DWORD)a2);
  PFEFromUFI = ppfeGetPFEFromUFI(a1, 0, 0LL, v4);
  if ( !PFEFromUFI )
  {
    return 0LL;
  }
  v6 = *(_QWORD *)PFEFromUFI;
  if ( (unsigned int)Feature_1918348603__private_IsEnabledDeviceUsageNoInline() )
  {
    v7 = *(_DWORD *)(v6 + 36);
    if ( v7 != 1 )
    {
      v15 = 1;
      v16 = v7;
LABEL_5:
      v14 = 62376823;
      RtlLogUnexpectedCodepath((__int64)&v14);
      return 0LL;
    }
    v9 = **(_QWORD **)(v6 + 208);
    if ( !v9 || !*(_QWORD *)(v9 + 32) || !*(_QWORD *)(v9 + 104) || !*(_QWORD *)(v9 + 88) )
    {
      v16 = 0;
      v15 = 2;
      goto LABEL_5;
    }
    if ( !*(_QWORD *)(v9 + 120) )
    {
      v10 = (_DWORD *)Win32AllocPoolZInit(4LL, 1986422343LL);
      if ( !v10 )
      {
        return 0LL;
      }
      *v10 = 1;
      *(_QWORD *)(v9 + 120) = v10;
    }
    *(_OWORD *)a2 = *(_OWORD *)v9;
    *((_OWORD *)a2 + 1) = *(_OWORD *)(v9 + 16);
    *((_OWORD *)a2 + 2) = *(_OWORD *)(v9 + 32);
    *((_OWORD *)a2 + 3) = *(_OWORD *)(v9 + 48);
    *((_OWORD *)a2 + 4) = *(_OWORD *)(v9 + 64);
    *((_OWORD *)a2 + 5) = *(_OWORD *)(v9 + 80);
    *((_OWORD *)a2 + 6) = *(_OWORD *)(v9 + 96);
    *((_OWORD *)a2 + 7) = *(_OWORD *)(v9 + 112);
    v11 = (volatile signed __int32 *)*((_QWORD *)a2 + 15);
    *((_DWORD *)a2 + 25) = 1;
    _InterlockedIncrement(v11);
  }
  else
  {
    v12 = *(_OWORD ***)(v6 + 208);
    v13 = *v12;
    *(_OWORD *)a2 = **v12;
    *((_OWORD *)a2 + 1) = v13[1];
    *((_OWORD *)a2 + 2) = v13[2];
    *((_OWORD *)a2 + 3) = v13[3];
    *((_OWORD *)a2 + 4) = v13[4];
    *((_OWORD *)a2 + 5) = v13[5];
    *((_OWORD *)a2 + 6) = v13[6];
    *((_OWORD *)a2 + 7) = v13[7];
  }
  return 1LL;
}
