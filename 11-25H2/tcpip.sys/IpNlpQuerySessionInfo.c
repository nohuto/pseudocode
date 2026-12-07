/*
 * XREFs of IpNlpQuerySessionInfo
 * Callers:
 *     InetQuerySessionInformationAf
 *     TcpTryToEnterBHMode
 *     TcpUpdatePathInfoTcb
 * Callees:
 *     Feature_5988_5730__private_IsEnabledDeviceUsageNoInline
 *     IppDereferenceCompartment
 *     IppGetCompartment
 *     memmove
 *     RtlAcquireReadLock
 *     RtlReleaseReadLock
 */

__int64 __fastcall IpNlpQuerySessionInfo(__int64 a1)
{
  int v1; // eax
  __int64 v2; // r14
  unsigned int **v3; // r15
  __int64 *v5; // rbp
  unsigned int v6; // ebx
  _BYTE *Compartment; // r13
  unsigned __int8 v8; // dl
  unsigned __int8 v9; // r8
  int v10; // ecx
  int v11; // ecx
  unsigned int v12; // edx
  int v13; // esi
  char v14; // al
  int v15; // eax
  bool v16; // cf
  bool *v17; // rcx
  int v19; // ecx
  int v20; // ecx
  int v21; // ecx
  int v22; // ecx
  int v23; // ecx
  int v24; // ecx
  int v25; // ecx
  int v26; // ecx
  int v27; // ecx
  int v28; // ecx
  int v29; // ecx
  int v30; // ecx
  int v31; // ecx
  unsigned int v32; // eax
  __int16 v33; // cx
  unsigned int v34; // eax
  int v35; // eax
  unsigned int v36; // eax
  unsigned int v37; // ecx
  unsigned int v38; // ecx
  int v39; // ecx
  int v40; // ecx
  int v41; // ecx
  int v42; // ecx
  __int64 v43; // r9
  __int64 v44; // rdx
  __int64 v45; // r8
  unsigned int v46; // eax
  unsigned int *v47; // rax
  unsigned int v48; // ecx
  unsigned int v49; // ecx
  int v50; // ecx
  int v51; // ecx
  int v52; // ecx
  int v53; // ecx
  int IsEnabledDeviceUsageNoInline; // eax
  int v55; // eax
  char v56; // al
  KIRQL v57; // [rsp+60h] [rbp+8h] BYREF
  int v58; // [rsp+68h] [rbp+10h]
  int v59; // [rsp+70h] [rbp+18h]

  v1 = *(_DWORD *)(a1 + 32);
  v2 = 0LL;
  v3 = *(unsigned int ***)(a1 + 24);
  v5 = *(__int64 **)a1;
  v6 = 0;
  v57 = 0;
  v59 = 0;
  if ( !v1 || v1 == 41 )
  {
    Compartment = IppGetCompartment(*v5, a1 + 8);
    if ( Compartment )
    {
      if ( v3 )
      {
        RtlAcquireReadLock((volatile signed __int32 *)v3 + 28, &v57);
        v8 = *((_DWORD *)v3 + 11);
        v58 = *((_DWORD *)v3 + 11);
        v9 = BYTE2(v58);
      }
      else
      {
        v58 = 0;
        v8 = -126;
        v9 = 0;
      }
      v10 = *(_DWORD *)(a1 + 36);
      if ( v10 > 60 )
      {
        v24 = v10 - 70;
        if ( v24 )
        {
          v25 = v24 - 1;
          if ( !v25 )
          {
            if ( *(_DWORD *)(a1 + 48) < 4u )
            {
              goto LABEL_37;
            }
            v22 = (v9 >> 4) & 3;
LABEL_183:
            **(_DWORD **)(a1 + 40) = v22;
            goto LABEL_184;
          }
          v26 = v25 - 4;
          if ( v26 )
          {
            if ( v26 == 1 )
            {
              if ( *(_DWORD *)(a1 + 48) >= 4u )
              {
                if ( v3 )
                {
                  v22 = *((_DWORD *)v3 + 27);
                }
                else
                {
                  v22 = -1;
                }
                goto LABEL_183;
              }
              goto LABEL_37;
            }
LABEL_157:
            v6 = -1073741637;
            goto LABEL_20;
          }
          if ( *(_WORD *)(v5[5] + 4) != 17 )
          {
            goto LABEL_145;
          }
          if ( *(_DWORD *)(a1 + 48) < 4u )
          {
            goto LABEL_37;
          }
          v48 = v9;
          goto LABEL_130;
        }
        if ( *(_WORD *)(v5[5] + 4) == 6 )
        {
          goto LABEL_145;
        }
        if ( *(_DWORD *)(a1 + 48) < 4u )
        {
          goto LABEL_37;
        }
        v49 = v9;
      }
      else
      {
        if ( v10 == 60 )
        {
          if ( *(_WORD *)(v5[5] + 4) == 6 )
          {
            goto LABEL_145;
          }
          if ( *(_DWORD *)(a1 + 48) < 4u )
          {
            goto LABEL_37;
          }
          v23 = v9 >> 1;
          goto LABEL_182;
        }
        if ( v10 <= 24 )
        {
          if ( v10 == 24 )
          {
            if ( *(_WORD *)(v5[5] + 4) == 6 )
            {
              goto LABEL_145;
            }
            if ( *(_DWORD *)(a1 + 48) < 4u )
            {
              goto LABEL_37;
            }
            v23 = v8 >> 5;
            goto LABEL_182;
          }
          if ( v10 > 11 )
          {
            v11 = v10 - 14;
            if ( !v11 )
            {
              v12 = *(_DWORD *)(a1 + 48);
              v13 = 1;
              if ( v12 )
              {
                if ( v3 )
                {
                  v14 = *((_BYTE *)v3 + 44) >> 2;
                }
                else
                {
                  v14 = *(_BYTE *)(v5[5] + 14) >> 1;
                }
                LOBYTE(v15) = v14 & 1;
LABEL_15:
                v16 = v12 < 4;
LABEL_16:
                v17 = *(bool **)(a1 + 40);
                if ( v16 )
                {
                  *v17 = v15;
                  goto LABEL_19;
                }
                v15 = (unsigned __int8)v15;
LABEL_18:
                *(_DWORD *)v17 = v15;
                v13 = 4;
LABEL_19:
                *(_DWORD *)(a1 + 48) = v13;
                goto LABEL_20;
              }
              goto LABEL_37;
            }
            v19 = v11 - 5;
            if ( v19 )
            {
              v20 = v19 - 2;
              if ( v20 )
              {
                v21 = v20 - 1;
                if ( v21 )
                {
                  if ( v21 == 1 )
                  {
                    if ( *(_DWORD *)(a1 + 48) >= 4u )
                    {
                      if ( v3 )
                      {
                        v22 = *((unsigned __int8 *)v3 + 48);
                      }
                      else
                      {
                        v22 = 10;
                      }
                      goto LABEL_183;
                    }
LABEL_37:
                    v6 = -1073741789;
                    goto LABEL_20;
                  }
                  goto LABEL_157;
                }
                if ( *(_WORD *)(v5[5] + 4) != 6 )
                {
                  if ( *(_DWORD *)(a1 + 48) < 4u )
                  {
                    goto LABEL_37;
                  }
                  v37 = v8;
                  goto LABEL_92;
                }
                goto LABEL_145;
              }
              if ( *(_WORD *)(v5[5] + 4) == 6 )
              {
                goto LABEL_145;
              }
              if ( *(_DWORD *)(a1 + 48) < 4u )
              {
                goto LABEL_37;
              }
              v23 = v8 >> 4;
LABEL_182:
              v22 = v23 & 1;
              goto LABEL_183;
            }
            if ( *(_WORD *)(v5[5] + 4) == 6 )
            {
              goto LABEL_145;
            }
            if ( *(_DWORD *)(a1 + 48) < 4u )
            {
              goto LABEL_37;
            }
            v38 = v8;
LABEL_99:
            v23 = v38 >> 3;
            goto LABEL_182;
          }
          if ( v10 == 11 )
          {
            v13 = 1;
            if ( (*(_BYTE *)(v5[5] + 14) & 1) == 0 )
            {
              v36 = *(_DWORD *)(a1 + 48);
              if ( v36 )
              {
                v17 = *(bool **)(a1 + 40);
                if ( v36 < 4 )
                {
                  *v17 = (v8 & 2) != 0;
                  goto LABEL_19;
                }
                v15 = (v8 >> 1) & 1;
                goto LABEL_18;
              }
              goto LABEL_37;
            }
            goto LABEL_145;
          }
          v27 = v10 - 1;
          if ( v27 )
          {
            v28 = v27 - 1;
            if ( !v28 )
            {
              v33 = *(_WORD *)(v5[5] + 4);
              if ( v33 == 6 || v33 == 17 )
              {
                goto LABEL_145;
              }
              if ( *(_DWORD *)(a1 + 48) < 4u )
              {
                goto LABEL_37;
              }
              LOBYTE(v23) = v8;
              goto LABEL_182;
            }
            v29 = v28 - 1;
            if ( v29 )
            {
              v30 = v29 - 1;
              if ( !v30 )
              {
                v12 = *(_DWORD *)(a1 + 48);
                v13 = 1;
                if ( v12 )
                {
                  if ( !v3 || *((_WORD *)v3 + 21) == 0xFFFF )
                  {
                    LOBYTE(v15) = Compartment[65];
                  }
                  else
                  {
                    LOBYTE(v15) = *((_BYTE *)v3 + 42);
                  }
                  goto LABEL_15;
                }
                goto LABEL_37;
              }
              v31 = v30 - 5;
              if ( v31 )
              {
                if ( v31 != 1 )
                {
                  goto LABEL_157;
                }
                v13 = 1;
                if ( (*(_BYTE *)(v5[5] + 14) & 1) == 0 )
                {
                  v12 = *(_DWORD *)(a1 + 48);
                  if ( v12 )
                  {
                    if ( !v3 || *((_WORD *)v3 + 20) == 0xFFFF )
                    {
                      LOBYTE(v15) = 1;
                    }
                    else
                    {
                      LOBYTE(v15) = *((_BYTE *)v3 + 40);
                    }
                    goto LABEL_15;
                  }
                  goto LABEL_37;
                }
                goto LABEL_145;
              }
              if ( (*(_BYTE *)(v5[5] + 14) & 1) != 0 )
              {
                goto LABEL_145;
              }
              if ( *(_DWORD *)(a1 + 48) < 4u )
              {
                goto LABEL_37;
              }
              **(_DWORD **)(a1 + 40) = 0;
              if ( !v3 || !v3[1] )
              {
                goto LABEL_184;
              }
              v32 = *((_DWORD *)v3 + 26);
LABEL_67:
              **(_DWORD **)(a1 + 40) = v32;
LABEL_184:
              *(_DWORD *)(a1 + 48) = 4;
LABEL_20:
              if ( !v3 )
              {
LABEL_21:
                IppDereferenceCompartment(Compartment);
                return v6;
              }
LABEL_48:
              RtlReleaseReadLock((__int64)(v3 + 14), v57);
              goto LABEL_21;
            }
LABEL_152:
            v13 = 1;
            if ( (Feature_5988_5730__private_featureState & 0x10) != 0 )
            {
              IsEnabledDeviceUsageNoInline = Feature_5988_5730__private_featureState & 1;
            }
            else
            {
              IsEnabledDeviceUsageNoInline = Feature_5988_5730__private_IsEnabledDeviceUsageNoInline();
            }
            if ( !IsEnabledDeviceUsageNoInline && *(_DWORD *)(a1 + 36) == 39 )
            {
              goto LABEL_157;
            }
            if ( !*(_DWORD *)(a1 + 48) )
            {
              goto LABEL_37;
            }
            if ( (Feature_5988_5730__private_featureState & 0x10) != 0 )
            {
              v55 = Feature_5988_5730__private_featureState & 1;
            }
            else
            {
              v55 = Feature_5988_5730__private_IsEnabledDeviceUsageNoInline();
            }
            if ( !v55 )
            {
              if ( v3 )
              {
                LOBYTE(v15) = *((_BYTE *)v3 + 49);
              }
              else
              {
                LOBYTE(v15) = 0;
              }
              goto LABEL_171;
            }
            if ( v3 )
            {
              v56 = *((_BYTE *)v3 + 49);
              if ( v56 == -1 )
              {
                LOBYTE(v15) = v59;
LABEL_171:
                v16 = *(_DWORD *)(a1 + 48) < 4u;
                goto LABEL_16;
              }
            }
            else
            {
              v56 = 0;
            }
            LOBYTE(v15) = 4 * v56;
            goto LABEL_171;
          }
          if ( v3 )
          {
            v34 = *((unsigned __int16 *)v3 + 26);
            if ( *(_DWORD *)(a1 + 48) >= v34 )
            {
              if ( (_WORD)v34 )
              {
                memmove(*(void **)(a1 + 40), v3[7], *((unsigned __int16 *)v3 + 26));
              }
              v35 = *((unsigned __int16 *)v3 + 26);
LABEL_115:
              *(_DWORD *)(a1 + 48) = v35;
              goto LABEL_48;
            }
            goto LABEL_113;
          }
          goto LABEL_82;
        }
        if ( v10 > 38 )
        {
          v50 = v10 - 39;
          if ( !v50 )
          {
            goto LABEL_152;
          }
          v51 = v50 - 1;
          if ( v51 )
          {
            v52 = v51 - 7;
            if ( !v52 )
            {
              if ( *(_WORD *)(v5[5] + 4) != 6 )
              {
                if ( *(_DWORD *)(a1 + 48) < 4u )
                {
                  goto LABEL_37;
                }
                v37 = BYTE1(v58);
LABEL_92:
                v22 = v37 >> 7;
                goto LABEL_183;
              }
LABEL_145:
              v6 = -1073741811;
              goto LABEL_20;
            }
            v53 = v52 - 3;
            if ( !v53 )
            {
              if ( *(_WORD *)(v5[5] + 4) == 6 )
              {
                goto LABEL_145;
              }
              if ( *(_DWORD *)(a1 + 48) < 4u )
              {
                goto LABEL_37;
              }
              LOBYTE(v23) = v9;
              goto LABEL_182;
            }
            if ( v53 != 1 )
            {
              goto LABEL_157;
            }
            if ( *(_WORD *)(v5[5] + 4) == 6 )
            {
              goto LABEL_145;
            }
            if ( *(_DWORD *)(a1 + 48) < 4u )
            {
              goto LABEL_37;
            }
            v38 = v9;
            goto LABEL_99;
          }
          if ( *(_WORD *)(v5[5] + 4) == 6 )
          {
            goto LABEL_145;
          }
          if ( *(_DWORD *)(a1 + 48) < 4u )
          {
            goto LABEL_37;
          }
          v48 = BYTE1(v58);
          goto LABEL_130;
        }
        if ( v10 != 38 )
        {
          v39 = v10 - 25;
          if ( v39 )
          {
            v40 = v39 - 3;
            if ( !v40 )
            {
              if ( *(_DWORD *)(a1 + 48) >= 4u )
              {
                v22 = 0;
                if ( v3 )
                {
                  LOBYTE(v22) = *v3 != 0LL;
                }
                goto LABEL_183;
              }
              goto LABEL_37;
            }
            v41 = v40 - 3;
            if ( !v41 )
            {
              if ( *(_DWORD *)(a1 + 48) < 4u )
              {
                goto LABEL_37;
              }
              **(_DWORD **)(a1 + 40) = 0;
              if ( !v3 )
              {
                goto LABEL_184;
              }
              v47 = v3[2];
              if ( !v47 )
              {
                goto LABEL_184;
              }
              v32 = v47[2];
              goto LABEL_67;
            }
            v42 = v41 - 1;
            if ( v42 )
            {
              if ( v42 != 1 )
              {
                goto LABEL_157;
              }
              v43 = *(_QWORD *)(a1 + 40);
              if ( !v3 || !*v3 )
              {
                goto LABEL_145;
              }
              v44 = **v3;
              v45 = (unsigned int)v44;
              if ( 4 * v44 <= (unsigned __int64)*(unsigned int *)(a1 + 48) )
              {
                if ( (_DWORD)v44 )
                {
                  do
                  {
                    *(_DWORD *)(v2 * 4 + v43) = (*v3)[v2 + 1];
                    ++v2;
                    --v45;
                  }
                  while ( v45 );
                }
                v35 = 4 * v44;
                goto LABEL_115;
              }
LABEL_113:
              v6 = -1073741789;
              goto LABEL_48;
            }
            if ( v3 )
            {
              v46 = *((unsigned __int16 *)v3 + 33);
              if ( *(_DWORD *)(a1 + 48) >= v46 )
              {
                if ( (_WORD)v46 )
                {
                  memmove(*(void **)(a1 + 40), v3[9], *((unsigned __int16 *)v3 + 33));
                }
                v35 = *((unsigned __int16 *)v3 + 33);
                goto LABEL_115;
              }
              goto LABEL_113;
            }
LABEL_82:
            *(_DWORD *)(a1 + 48) = 0;
            goto LABEL_21;
          }
          if ( *(_WORD *)(v5[5] + 4) == 6 )
          {
            goto LABEL_145;
          }
          if ( *(_DWORD *)(a1 + 48) < 4u )
          {
            goto LABEL_37;
          }
          v48 = v8;
LABEL_130:
          v23 = v48 >> 6;
          goto LABEL_182;
        }
        if ( *(_WORD *)(v5[5] + 4) == 6 )
        {
          goto LABEL_145;
        }
        if ( *(_DWORD *)(a1 + 48) < 4u )
        {
          goto LABEL_37;
        }
        v49 = BYTE1(v58);
      }
      v23 = v49 >> 2;
      goto LABEL_182;
    }
  }
  return 3221225485LL;
}
