/*
 * XREFs of RtlpHpLfhContextCompact
 * Callers:
 *     RtlpHpHeapCompact
 * Callees:
 *     RtlpHpLfhOwnerCompact
 *     RtlpHpLfhPrivateSlotsCompact
 *     RtlpHpTlLogGCScheduled
 *     TpSetTimerEx
 */

void __fastcall RtlpHpLfhContextCompact(__int64 a1, int a2)
{
  int v3; // r15d
  unsigned __int8 **v4; // rsi
  __int64 v5; // rbp
  unsigned __int8 *v6; // rdi
  unsigned __int64 v7; // r11
  __int64 v8; // rbx
  volatile signed __int32 *v9; // r9
  signed __int32 v10; // eax
  unsigned int v11; // ecx
  unsigned int v12; // edx
  unsigned int v13; // ecx
  unsigned int v14; // r8d
  signed __int32 v15; // ett
  int v16; // eax
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // r8
  __int64 v20; // r9
  struct _TEB *v21; // r9
  unsigned __int64 v22; // rcx
  unsigned __int64 v23; // rdx
  unsigned __int64 v24; // r8
  unsigned __int64 v25; // rdx
  int v26; // ebx
  char v27; // r10
  volatile signed __int32 *v28; // rax
  volatile signed __int32 *v29; // rax
  __int64 v30; // rax
  __int64 v31; // r8
  char v32; // r10

  if ( !*(_DWORD *)(a1 + 76) )
  {
    return;
  }
  v3 = 0;
  if ( a2 < 0 && (*(_BYTE *)(a1 + 72) & 1) != 0 )
  {
    v3 = RtlpHpLfhPrivateSlotsCompact(a1);
  }
  v4 = (unsigned __int8 **)(a1 + 448);
  v5 = 128LL;
  do
  {
    v6 = 0LL;
    if ( ((unsigned __int8)*v4 & 1) == 0 )
    {
      v6 = *v4;
    }
    if ( v6 && v6[92] )
    {
      v7 = a1 + 192;
      v8 = *v6 >> 1;
      v6[92] = 0;
      if ( (unsigned int)v8 >= 0x7E )
      {
        v12 = 0;
      }
      else
      {
        v9 = (volatile signed __int32 *)(a1 + 444);
        v10 = *(_DWORD *)(a1 + 444);
        while ( 1 )
        {
          v11 = (*(_QWORD *)&SharedUserData.InterruptTime.LowPart >> 20) - v10;
          if ( (unsigned int)(*(_QWORD *)&SharedUserData.InterruptTime.LowPart >> 20) == v10 )
          {
            break;
          }
          v15 = v10;
          v10 = _InterlockedCompareExchange(v9, *(_QWORD *)&SharedUserData.InterruptTime.LowPart >> 20, v10);
          if ( v15 == v10 )
          {
            if ( v11 > 0x1E )
            {
              v29 = (volatile signed __int32 *)(a1 + 192);
              if ( v7 < (unsigned __int64)v9 )
              {
                do
                {
                  *(_WORD *)v29 = 0;
                  v29 = (volatile signed __int32 *)((char *)v29 + 2);
                }
                while ( v29 < v9 );
              }
            }
            else
            {
              v30 = 3LL;
              v31 = 1LL;
              v32 = v11;
              while ( 1 )
              {
                if ( (v11 & 1) != 0 )
                {
                  v31 *= v30;
                }
                LOBYTE(v11) = (unsigned __int8)v11 >> 1;
                if ( !(_BYTE)v11 )
                {
                  break;
                }
                v30 *= v30;
              }
              v27 = 2 * v32;
              v28 = (volatile signed __int32 *)(a1 + 192);
              if ( v7 < (unsigned __int64)v9 )
              {
                do
                {
                  *(_WORD *)v28 = (v31 * (unsigned __int64)*(unsigned __int16 *)v28) >> v27;
                  v28 = (volatile signed __int32 *)((char *)v28 + 2);
                }
                while ( v28 < v9 );
              }
            }
            break;
          }
        }
        v12 = *(unsigned __int16 *)(v7 + 2 * v8);
      }
      v13 = ((unsigned int)RtlpHpLfhPerfFlags >> 8) & 3;
      switch ( v13 )
      {
        case 0u:
          if ( (RtlpHpLfhPerfFlags & 1) == 0 || v12 < *((unsigned __int16 *)v6 + 38) )
          {
            RtlpHpLfhOwnerCompact(a1, v6, 0);
            goto LABEL_8;
          }
          if ( v12 >= *((unsigned __int16 *)v6 + 39) && (*(_BYTE *)(a1 + 72) & 1) != 0 )
          {
            v14 = 2;
          }
          else
          {
LABEL_20:
            v14 = 1;
          }
          goto LABEL_21;
        case 2u:
          v14 = 2;
LABEL_21:
          RtlpHpLfhOwnerCompact(a1, v6, v14);
LABEL_22:
          v6[92] = 1;
          ++v3;
          goto LABEL_8;
        case 1u:
          goto LABEL_20;
      }
      v21 = NtCurrentTeb();
      v22 = v21->RngState[0];
      v23 = v21->RngState[1];
      v24 = v23 + v22;
      v25 = v22 ^ v23;
      v21->RngState[1] = __ROL8__(v25, 37);
      v21->RngState[0] = v25 ^ (v25 << 16) ^ __ROL8__(v22, 24);
      v26 = BYTE4(v24) % 3u;
      RtlpHpLfhOwnerCompact(a1, v6, v26);
      if ( v26 >= 1 )
      {
        goto LABEL_22;
      }
    }
LABEL_8:
    ++v4;
    --v5;
  }
  while ( v5 );
  if ( v3 )
  {
    v16 = qword_1801D3300;
    if ( !(_DWORD)qword_1801D3300
      && Timer
      && byte_1801D7928 == (_BYTE)qword_1801D3300
      && v16 == _InterlockedCompareExchange((volatile signed __int32 *)&qword_1801D3300, 1, qword_1801D3300) )
    {
      TpSetTimerEx(Timer, &DueTime, 0, 0x3E8u);
      if ( (RtlpHpHeapFeatures & 8) != 0 )
      {
        RtlpHpTlLogGCScheduled(v18, v17, v19, v20);
      }
    }
  }
}
