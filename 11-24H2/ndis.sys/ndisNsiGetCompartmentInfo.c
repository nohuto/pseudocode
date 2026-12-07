/*
 * XREFs of ?ndisNsiGetCompartmentInfo@@YAJPEAU_NM_REQUEST_GET_PARAMETER@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     memmove
 *     WPP_RECORDER_SF_q
 *     WPP_RECORDER_SF_qL
 */

__int64 __fastcall ndisNsiGetCompartmentInfo(struct _NM_REQUEST_GET_PARAMETER *a1)
{
  unsigned int v2; // r14d
  _KTHREAD *CurrentThread; // rsi
  unsigned int v4; // r12d
  int *ThreadProperty; // rax
  __int64 v6; // rcx
  PACCESS_TOKEN v7; // rax
  void *v8; // r15
  unsigned int CurrentProcessSessionId; // eax
  unsigned int v10; // edi
  int v11; // edi
  unsigned int v12; // r15d
  KIRQL v13; // al
  struct _NDIS_IF_COMPARTMENT_BLOCK *v14; // rcx
  struct _NDIS_IF_COMPARTMENT_BLOCK *v15; // rdx
  KIRQL v16; // al
  int v17; // edx
  KIRQL v18; // r8
  int v19; // edx
  KIRQL v20; // dl
  char v21; // r13
  char *v22; // r14
  char v23; // r12
  unsigned int v24; // edi
  KIRQL v25; // di
  _KEVENT *v26; // rcx
  unsigned int v28; // eax
  int v29; // r12d
  int v30; // r15d
  unsigned int v31; // edi
  _KTHREAD *v32; // rsi
  __int64 v33; // rcx
  PACCESS_TOKEN v34; // rax
  void *v35; // r15
  unsigned int ThreadSessionId; // eax
  struct _NDIS_IF_COMPARTMENT_BLOCK *v37; // rax
  struct _NDIS_IF_COMPARTMENT_BLOCK *v38; // rsi
  char *v39; // rcx
  struct _NDIS_IF_COMPARTMENT_BLOCK *v40; // rax
  _DWORD *v41; // rcx
  int v42; // eax
  NTSTATUS v43; // edi
  NTSTATUS InformationToken; // edi
  char *v45; // rcx
  int v46; // esi
  KIRQL v47; // r8
  BOOLEAN EffectiveOnly; // [rsp+40h] [rbp-19h] BYREF
  BOOLEAN CopyOnOpen; // [rsp+41h] [rbp-18h] BYREF
  BOOLEAN v50; // [rsp+42h] [rbp-17h] BYREF
  BOOLEAN v51; // [rsp+43h] [rbp-16h] BYREF
  char v52; // [rsp+44h] [rbp-15h]
  _SECURITY_IMPERSONATION_LEVEL ImpersonationLevel; // [rsp+48h] [rbp-11h] BYREF
  _SECURITY_IMPERSONATION_LEVEL v54; // [rsp+4Ch] [rbp-Dh] BYREF
  PVOID TokenInformation; // [rsp+50h] [rbp-9h] BYREF
  PVOID v56[5]; // [rsp+58h] [rbp-1h] BYREF

  v2 = 0;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0x16u,
      0x2Bu,
      (LPGUID)&WPP_7b6e8809435e3846b6104774dae7899f_Traceguids,
      a1);
  }
  KeEnterCriticalRegion();
  if ( *((_DWORD *)a1 + 6) == 4 )
  {
    if ( *((_DWORD *)a1 + 12) )
    {
      if ( *((_QWORD *)a1 + 5) )
      {
        CurrentThread = KeGetCurrentThread();
        v4 = **((_DWORD **)a1 + 2);
        memset(&v56[2], 0, 24);
        ThreadProperty = (int *)PsGetThreadProperty(CurrentThread, 0x6D43644EuLL, 0);
        if ( ThreadProperty )
        {
          v11 = *ThreadProperty;
          LODWORD(v56[2]) = ThreadProperty[1];
          HIDWORD(v56[2]) = v11;
          ObfDereferenceObject(ThreadProperty);
          v12 = v11;
          if ( v11 )
          {
            goto LABEL_15;
          }
        }
        CopyOnOpen = 0;
        EffectiveOnly = 0;
        ImpersonationLevel = SecurityAnonymous;
        TokenInformation = 0LL;
        if ( KeGetCurrentIrql() >= 2u )
        {
          CurrentProcessSessionId = PsGetCurrentProcessSessionId(v6);
        }
        else
        {
          v7 = PsReferenceImpersonationToken(CurrentThread, &CopyOnOpen, &EffectiveOnly, &ImpersonationLevel);
          v8 = v7;
          if ( v7 )
          {
            v43 = SeQueryInformationToken(v7, TokenSessionId, &TokenInformation);
            PsDereferenceImpersonationToken(v8);
            if ( v43 >= 0 )
            {
              v10 = (unsigned int)TokenInformation;
LABEL_11:
              if ( v10 == -1 )
              {
                v32 = KeGetCurrentThread();
                v51 = 0;
                v50 = 0;
                v54 = SecurityAnonymous;
                v56[0] = 0LL;
                if ( KeGetCurrentIrql() >= 2u )
                {
                  ThreadSessionId = PsGetCurrentProcessSessionId(v33);
                }
                else
                {
                  v34 = PsReferenceImpersonationToken(v32, &v51, &v50, &v54);
                  v35 = v34;
                  if ( v34 )
                  {
                    InformationToken = SeQueryInformationToken(v34, TokenSessionId, v56);
                    PsDereferenceImpersonationToken(v35);
                    if ( InformationToken >= 0 )
                    {
                      v10 = (unsigned int)v56[0];
                      goto LABEL_12;
                    }
                  }
                  ThreadSessionId = PsGetThreadSessionId((__int64)v32);
                }
                v10 = ThreadSessionId;
              }
LABEL_12:
              if ( v10 < dword_140121938 )
              {
                v46 = 0;
                v47 = KeAcquireSpinLockRaiseToDpc(&qword_140121A20);
                if ( v10 < dword_140121938 )
                {
                  v46 = *((_DWORD *)qword_140121A28 + 6 * v10);
                }
                KeReleaseSpinLock(&qword_140121A20, v47);
                if ( !v46 )
                {
                  v46 = 1;
                }
                v11 = v46;
              }
              else
              {
                v11 = 1;
              }
              HIDWORD(v56[2]) = v11;
              v12 = v11;
LABEL_15:
              v13 = KeAcquireSpinLockRaiseToDpc(&ndisIfListLock);
              v14 = qword_140121B18;
              v15 = 0LL;
              while ( v14 != (struct _NDIS_IF_COMPARTMENT_BLOCK *)&qword_140121B18 )
              {
                if ( *((_DWORD *)v14 + 4) == v12 )
                {
                  v15 = v14;
                  break;
                }
                if ( *((_DWORD *)v14 + 4) > v12 )
                {
                  break;
                }
                v14 = *(struct _NDIS_IF_COMPARTMENT_BLOCK **)v14;
              }
              *(_OWORD *)&v56[3] = *(_OWORD *)((char *)v15 + 1684);
              KeReleaseSpinLock(&ndisIfListLock, v13);
              v16 = KeAcquireSpinLockRaiseToDpc(&ndisIfListLock);
              v17 = *((_DWORD *)a1 + 14);
              v18 = v16;
              if ( v17 )
              {
                v19 = v17 - 1;
                if ( !v19 )
                {
                  v4 = 0;
                  goto LABEL_77;
                }
                if ( v19 != 1 )
                {
                  v2 = -1073741808;
                  v20 = v16;
LABEL_43:
                  KeReleaseSpinLock(&ndisIfListLock, v20);
                  goto LABEL_44;
                }
LABEL_77:
                while ( 1 )
                {
                  v40 = qword_140121B18;
                  v38 = 0LL;
                  while ( v40 != (struct _NDIS_IF_COMPARTMENT_BLOCK *)&qword_140121B18 )
                  {
                    if ( *((_DWORD *)v40 + 4) > v4 )
                    {
                      v38 = v40;
                      break;
                    }
                    v40 = *(struct _NDIS_IF_COMPARTMENT_BLOCK **)v40;
                  }
                  if ( !v38 )
                  {
                    goto LABEL_71;
                  }
                  v4 = *((_DWORD *)v38 + 4);
                  if ( v11 != v4 )
                  {
                    v45 = (char *)v56[3] - *(_QWORD *)((char *)v38 + 1684);
                    if ( v56[3] == *(PVOID *)((char *)v38 + 1684) )
                    {
                      v45 = (char *)v56[4] - *(_QWORD *)((char *)v38 + 1692);
                    }
                    if ( v45 && ((*((_DWORD *)v38 + 420) & 2) != 0 || v11 != 1) )
                    {
                      continue;
                    }
                  }
                  goto LABEL_84;
                }
              }
              v37 = qword_140121B18;
              v38 = 0LL;
              while ( v37 != (struct _NDIS_IF_COMPARTMENT_BLOCK *)&qword_140121B18 )
              {
                if ( *((_DWORD *)v37 + 4) == v4 )
                {
                  v38 = v37;
                  break;
                }
                if ( *((_DWORD *)v37 + 4) > v4 )
                {
                  break;
                }
                v37 = *(struct _NDIS_IF_COMPARTMENT_BLOCK **)v37;
              }
              if ( !v38 )
              {
LABEL_71:
                KeReleaseSpinLock(&ndisIfListLock, v18);
                v23 = 0;
                v2 = -1073741772;
                if ( *((_DWORD *)a1 + 14) )
                {
                  v2 = -2147483622;
                }
                goto LABEL_38;
              }
              if ( v11 != *((_DWORD *)v38 + 4) )
              {
                v39 = (char *)v56[3] - *(_QWORD *)((char *)v38 + 1684);
                if ( v56[3] == *(PVOID *)((char *)v38 + 1684) )
                {
                  v39 = (char *)v56[4] - *(_QWORD *)((char *)v38 + 1692);
                }
                if ( v39 && ((*((_DWORD *)v38 + 420) & 2) != 0 || v11 != 1) )
                {
                  v38 = 0LL;
                  goto LABEL_71;
                }
              }
LABEL_84:
              _InterlockedIncrement((volatile signed __int32 *)v38 + 11);
              v41 = (_DWORD *)*((_QWORD *)a1 + 2);
              v23 = 1;
              v42 = *((_DWORD *)v38 + 4);
              v52 = 1;
              *v41 = v42;
              KeReleaseSpinLock(&ndisIfListLock, v18);
              if ( *((_DWORD *)a1 + 8) )
              {
                v2 = -1073741808;
                goto LABEL_38;
              }
              v31 = *((_DWORD *)a1 + 13);
              v30 = *((_DWORD *)a1 + 12);
              if ( !*((_QWORD *)a1 + 5) )
              {
                *((_DWORD *)a1 + 12) = 0;
LABEL_38:
                if ( !v23 )
                {
                  goto LABEL_44;
                }
                v25 = KeAcquireSpinLockRaiseToDpc(&ndisIfListLock);
                if ( _InterlockedExchangeAdd((volatile signed __int32 *)v38 + 11, 0xFFFFFFFF) == 1 )
                {
                  v26 = (_KEVENT *)*((_QWORD *)v38 + 214);
                  if ( v26 )
                  {
                    KeSetEvent(v26, 0, 0);
                  }
                }
                v20 = v25;
                goto LABEL_43;
              }
              v21 = 0;
              if ( v30 <= 0 )
              {
LABEL_36:
                v24 = v31 - *((_DWORD *)a1 + 13);
                *((_DWORD *)a1 + 12) = v24;
                if ( !v24 )
                {
                  v2 = -1073741811;
                }
                goto LABEL_38;
              }
              v22 = (char *)*((_QWORD *)a1 + 5);
              while ( 1 )
              {
                if ( v21 )
                {
LABEL_35:
                  v23 = v52;
                  v2 = 0;
                  goto LABEL_36;
                }
                if ( v31 > 0x234 )
                {
                  break;
                }
                if ( v31 == 564 )
                {
                  v28 = 516;
                  v29 = 1080;
                }
                else if ( v31 )
                {
                  switch ( v31 )
                  {
                    case 8u:
                      v28 = 8;
                      v29 = 16;
                      break;
                    case 0x10u:
                      v29 = 32;
LABEL_75:
                      v28 = 16;
                      break;
                    case 0x20u:
                      v29 = 48;
                      v28 = 16;
                      break;
                    case 0x30u:
                      v28 = 516;
                      v29 = 564;
                      break;
                    default:
                      goto LABEL_33;
                  }
                }
                else
                {
                  v28 = 4;
                  v29 = 8;
                }
LABEL_51:
                if ( v30 >= v28 )
                {
                  memmove(v22, (char *)v38 + v31 + 64, v28);
                  v22 += v29 - v31;
                  v30 += v31 - v29;
                  v31 = v29;
                  goto LABEL_34;
                }
LABEL_33:
                v21 = 1;
LABEL_34:
                if ( v30 <= 0 )
                {
                  goto LABEL_35;
                }
              }
              if ( v31 != 1080 )
              {
                switch ( v31 )
                {
                  case 0x448u:
                    v28 = 516;
                    v29 = 1616;
                    break;
                  case 0x650u:
                    v28 = 4;
                    v29 = 1620;
                    break;
                  case 0x654u:
                    v29 = 1636;
                    v21 = 1;
                    v28 = 16;
                    break;
                  default:
                    goto LABEL_33;
                }
                goto LABEL_51;
              }
              v29 = 1096;
              goto LABEL_75;
            }
          }
          CurrentProcessSessionId = PsGetThreadSessionId((__int64)CurrentThread);
        }
        v10 = CurrentProcessSessionId;
        goto LABEL_11;
      }
      v2 = -1073741808;
    }
    else
    {
      v2 = -1073741808;
    }
  }
  else
  {
    v2 = -1073741808;
  }
LABEL_44:
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qL(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0x16u,
      0x2Cu,
      (LPGUID)&WPP_7b6e8809435e3846b6104774dae7899f_Traceguids,
      a1,
      v2);
  }
  KeLeaveCriticalRegion();
  return v2;
}
