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
  struct PFE *PFEFromUFI; // rax
  __int64 v5; // rbx
  int v6; // eax
  __int64 v8; // rbx
  _DWORD *v9; // rax
  volatile signed __int32 *v10; // rax
  _OWORD **v11; // rax
  _OWORD *v12; // rcx
  int v13; // [rsp+20h] [rbp-28h] BYREF
  int v14; // [rsp+24h] [rbp-24h]
  int v15; // [rsp+28h] [rbp-20h]

  W32GetSessionState(a1);
  PFEFromUFI = ppfeGetPFEFromUFI(a1, 0, 0);
  if ( !PFEFromUFI )
  {
    return 0LL;
  }
  v5 = *(_QWORD *)PFEFromUFI;
  if ( (unsigned int)Feature_1918348603__private_IsEnabledDeviceUsageNoInline() )
  {
    v6 = *(_DWORD *)(v5 + 36);
    if ( v6 != 1 )
    {
      v14 = 1;
      v15 = v6;
LABEL_5:
      v13 = 62376823;
      RtlLogUnexpectedCodepath((__int64)&v13);
      return 0LL;
    }
    v8 = **(_QWORD **)(v5 + 208);
    if ( !v8 || !*(_QWORD *)(v8 + 32) || !*(_QWORD *)(v8 + 104) || !*(_QWORD *)(v8 + 88) )
    {
      v15 = 0;
      v14 = 2;
      goto LABEL_5;
    }
    if ( !*(_QWORD *)(v8 + 120) )
    {
      v9 = (_DWORD *)Win32AllocPoolZInit(4LL, 1986422343LL);
      if ( !v9 )
      {
        return 0LL;
      }
      *v9 = 1;
      *(_QWORD *)(v8 + 120) = v9;
    }
    *(_OWORD *)a2 = *(_OWORD *)v8;
    *((_OWORD *)a2 + 1) = *(_OWORD *)(v8 + 16);
    *((_OWORD *)a2 + 2) = *(_OWORD *)(v8 + 32);
    *((_OWORD *)a2 + 3) = *(_OWORD *)(v8 + 48);
    *((_OWORD *)a2 + 4) = *(_OWORD *)(v8 + 64);
    *((_OWORD *)a2 + 5) = *(_OWORD *)(v8 + 80);
    *((_OWORD *)a2 + 6) = *(_OWORD *)(v8 + 96);
    *((_OWORD *)a2 + 7) = *(_OWORD *)(v8 + 112);
    v10 = (volatile signed __int32 *)*((_QWORD *)a2 + 15);
    *((_DWORD *)a2 + 25) = 1;
    _InterlockedIncrement(v10);
  }
  else
  {
    v11 = *(_OWORD ***)(v5 + 208);
    v12 = *v11;
    *(_OWORD *)a2 = **v11;
    *((_OWORD *)a2 + 1) = v12[1];
    *((_OWORD *)a2 + 2) = v12[2];
    *((_OWORD *)a2 + 3) = v12[3];
    *((_OWORD *)a2 + 4) = v12[4];
    *((_OWORD *)a2 + 5) = v12[5];
    *((_OWORD *)a2 + 6) = v12[6];
    *((_OWORD *)a2 + 7) = v12[7];
  }
  return 1LL;
}
