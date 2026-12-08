/*
 * XREFs of HalpIommuConfigureInterrupt
 * Callers:
 *     HalpIommuInitializeAll
 * Callees:
 *     __security_check_cookie
 *     HalpInterruptGenerateMessage
 *     HalpInterruptIsMsiSupported
 *     HalpInterruptRemap
 *     HalpIommuSetupMessageInterruptRouting
 *     KeFindFirstSetRightGroupAffinity
 *     memset_0
 */

__int64 __fastcall HalpIommuConfigureInterrupt(__int64 a1, int a2, __int128 *a3)
{
  __int128 v6; // xmm0
  unsigned int Message; // ebx
  __int64 v8; // rdx
  int v9; // ecx
  unsigned int v10; // edx
  unsigned int v11; // ecx
  __int64 result; // rax
  __int64 v13; // [rsp+30h] [rbp-69h] BYREF
  int FirstSetRightGroupAffinity; // [rsp+38h] [rbp-61h]
  int v15; // [rsp+3Ch] [rbp-5Dh]
  __int128 *v16; // [rsp+40h] [rbp-59h]
  __int128 v17; // [rsp+48h] [rbp-51h] BYREF
  _DWORD v18[2]; // [rsp+60h] [rbp-39h] BYREF
  char v19; // [rsp+68h] [rbp-31h]
  int v20; // [rsp+6Ch] [rbp-2Dh]
  int v21; // [rsp+70h] [rbp-29h]
  __int128 v22; // [rsp+78h] [rbp-21h]
  unsigned int v23; // [rsp+88h] [rbp-11h]
  int v24; // [rsp+8Ch] [rbp-Dh]
  int v25; // [rsp+90h] [rbp-9h]
  unsigned int v26; // [rsp+94h] [rbp-5h]

  v15 = 0;
  v13 = 6LL;
  v17 = 0LL;
  memset_0(v18, 0, 0x58uLL);
  v6 = *a3;
  v18[1] = 206;
  v19 = 12;
  v23 = a2 & 0x3FFFFFFF | v23 & 0xC0000000 | 0x40000000;
  v22 = v6;
  FirstSetRightGroupAffinity = KeFindFirstSetRightGroupAffinity((_GROUP_AFFINITY *)a3);
  v16 = &v17;
  Message = -1073741637;
  LODWORD(v17) = a2 & 0x3FFFFFFF;
  if ( (*(_DWORD *)(a1 + 464) & 2) == 0 )
  {
    return Message;
  }
  if ( !HalpInterruptIsMsiSupported(1) )
  {
    return Message;
  }
  v9 = *(_DWORD *)(a1 + 384);
  if ( (v9 & 3) == 1 )
  {
    return Message;
  }
  if ( (v9 & 1) != 0 )
  {
    goto LABEL_10;
  }
  if ( a2 == 1073741822 )
  {
    Message = HalpInterruptGenerateMessage((__int64)&v13, (__int64)v18, (_QWORD *)(a1 + 488), (_QWORD *)(a1 + 496));
    if ( (Message & 0x80000000) == 0 )
    {
      goto LABEL_9;
    }
    return Message;
  }
  v10 = *(_DWORD *)(a1 + 480);
  v11 = *(_DWORD *)(a1 + 476);
  v20 = 0;
  v18[0] = 3;
  v21 = 1;
  Message = HalpInterruptRemap(v11, v10, 0LL, 0, (__int64)v18, 1u);
  if ( (Message & 0x80000000) != 0 )
  {
    return Message;
  }
  *(_DWORD *)(a1 + 492) = v24;
  *(_DWORD *)(a1 + 488) = v25;
  *(_QWORD *)(a1 + 496) = v26;
LABEL_9:
  *(_DWORD *)(a1 + 384) |= 1u;
LABEL_10:
  result = HalpIommuSetupMessageInterruptRouting(a1, v8);
  if ( (int)result >= 0 )
  {
    *(_DWORD *)(a1 + 384) |= 2u;
  }
  return result;
}
