/*
 * XREFs of PctSnapPlatformCtrsEx
 * Callers:
 *     PctResetCountersOnD0
 *     PctSnapPlatformCtrs
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     ReadGenAddr
 *     ReadGenAddrHidden
 */

__int64 __fastcall PctSnapPlatformCtrsEx(__int64 a1, __int64 a2, char a3)
{
  __int64 v4; // rcx
  __int64 v5; // rbp
  unsigned __int8 *v6; // rsi
  unsigned __int16 v7; // r15
  unsigned int i; // r14d
  __int64 v9; // rbx
  __int64 v10; // rdx
  unsigned __int64 GenAddrHidden; // rax
  unsigned __int64 v12; // rbp
  unsigned __int64 v13; // rax
  void (__fastcall *v14)(__int64, _QWORD, unsigned __int64); // rax
  char v16; // [rsp+20h] [rbp-68h]
  char v17; // [rsp+21h] [rbp-67h]
  unsigned __int64 QpcTimeStamp; // [rsp+30h] [rbp-58h] BYREF
  _GROUP_AFFINITY Affinity; // [rsp+38h] [rbp-50h] BYREF
  _GROUP_AFFINITY PreviousAffinity; // [rsp+48h] [rbp-40h] BYREF

  QpcTimeStamp = 0LL;
  v4 = *(_QWORD *)(a1 + 1080) + 48LL;
  v5 = a2;
  Affinity = 0LL;
  PreviousAffinity = 0LL;
  if ( (unsigned int)KeIsEmptyAffinityEx(v4) )
  {
    v17 = 0;
    v16 = 1;
  }
  else
  {
    v16 = 0;
    KeFirstGroupAffinityEx((__int64)&Affinity, *(_QWORD *)(a1 + 1080) + 48LL, 0LL);
    KeSetSystemGroupAffinityThread(&Affinity, &PreviousAffinity);
    v17 = 1;
  }
  v6 = (unsigned __int8 *)&unk_140012010;
  v7 = 0;
  for ( i = 0; i < 5; ++i )
  {
    v9 = 0LL;
    v10 = *(_QWORD *)(*(_QWORD *)(a1 + 1080) + 312LL);
    if ( v10 )
    {
      v9 = v10 + 40LL * (int)i;
    }
    if ( *(_BYTE *)v9 && (v5 & *((_QWORD *)v6 - 1)) != 0 )
    {
      ++v7;
      if ( v16 )
      {
        GenAddrHidden = ReadGenAddrHidden(*(unsigned int *)(a1 + 84), v6);
      }
      else
      {
        GenAddrHidden = ReadGenAddr(v6);
      }
      v12 = GenAddrHidden;
      *(_QWORD *)(v9 + 8) = KeQueryInterruptTimePrecise(&QpcTimeStamp);
      v13 = v12;
      if ( !a3 )
      {
        v13 = *(_QWORD *)(v9 + 24);
      }
      *(_QWORD *)(v9 + 16) = v13;
      *(_QWORD *)(v9 + 24) = v12;
      v14 = (void (__fastcall *)(__int64, _QWORD, unsigned __int64))*((_QWORD *)v6 + 2);
      if ( v14 )
      {
        v14(a1, i, v12);
      }
      else
      {
        *(_QWORD *)(v9 + 32) = v12;
      }
      v5 = a2;
    }
    v6 += 48;
  }
  if ( v17 )
  {
    KeRevertToUserGroupAffinityThread(&PreviousAffinity);
  }
  return v7;
}
