/*
 * XREFs of PfSnSetAltPrefetchParam
 * Callers:
 *     NtSetInformationProcess
 * Callees:
 *     __security_check_cookie
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     FsRtlAcquirePushLockExclusive
 *     memset_0
 *     ObfDereferenceObjectWithTag
 *     ObpReferenceObjectByHandleWithTag
 *     PfCalculateProcessHash
 *     PfSnAltProfileCleanup
 *     PfSnAltProfileFindByProcess
 *     PfSnAltProfileFindByScenarioId
 *     PfSnAltProfileTreeCompareByProcess
 *     PfSnAltProfileTreeCompareByScenarioId
 *     PfSnCalculateScenarioNameAndHash
 *     PfSnCheckScenario
 *     RtlRbInsertNodeEx
 *     VmpReleasePushLockExclusive
 */

__int64 __fastcall PfSnSetAltPrefetchParam(ULONG_PTR BugCheckParameter1, _DWORD *a2, int a3, char a4)
{
  __int64 v7; // r14
  int v8; // r15d
  int v9; // edi
  PVOID v10; // r12
  int v11; // ebx
  __int64 v12; // rcx
  PVOID Pool2; // rax
  __int64 v14; // rax
  __int64 Root; // rbx
  int v16; // edi
  BOOLEAN v17; // r8
  __int64 v18; // rax
  __int64 v19; // rbx
  int v20; // edi
  BOOLEAN v21; // r8
  __int64 v22; // rax
  PVOID Object; // [rsp+68h] [rbp-1E0h] BYREF
  unsigned int v25; // [rsp+70h] [rbp-1D8h] BYREF
  int v26; // [rsp+74h] [rbp-1D4h] BYREF
  int v27; // [rsp+78h] [rbp-1D0h] BYREF
  int v28; // [rsp+7Ch] [rbp-1CCh] BYREF
  int v29; // [rsp+80h] [rbp-1C8h] BYREF
  _DWORD v30[3]; // [rsp+84h] [rbp-1C4h] BYREF
  PVOID P; // [rsp+90h] [rbp-1B8h] BYREF
  _DWORD *v32; // [rsp+98h] [rbp-1B0h]
  __int64 v33; // [rsp+A8h] [rbp-1A0h]
  __int128 v34; // [rsp+B0h] [rbp-198h] BYREF
  wchar_t Str2[8]; // [rsp+C0h] [rbp-188h] BYREF
  __int128 v36; // [rsp+D0h] [rbp-178h]
  __int128 v37; // [rsp+E0h] [rbp-168h]
  __int128 v38; // [rsp+F0h] [rbp-158h]
  unsigned int v39; // [rsp+100h] [rbp-148h]
  WCHAR v40[128]; // [rsp+110h] [rbp-138h] BYREF

  v32 = a2;
  memset_0(Str2, 0, 0x44uLL);
  v34 = 0LL;
  v28 = 0;
  v25 = 0;
  v27 = 0;
  v26 = 0;
  v30[0] = 0;
  v29 = 0;
  P = 0LL;
  Object = 0LL;
  v7 = 0LL;
  v33 = 0LL;
  v8 = 0;
  v9 = ObpReferenceObjectByHandleWithTag(BugCheckParameter1, 512, (__int64)PsProcessType, a4, 'sWfP', &Object, 0LL, 0LL);
  if ( v9 < 0 )
  {
    v10 = Object;
  }
  else
  {
    v10 = Object;
    if ( Object != KeGetCurrentThread()->ApcState.Process )
    {
LABEL_3:
      v9 = -1073741811;
      goto LABEL_52;
    }
    if ( a3 != 4 )
    {
      v9 = -1073741820;
      goto LABEL_52;
    }
    LODWORD(v32) = *v32;
    v11 = (int)v32;
    if ( (unsigned int)v32 > 0x10 )
    {
      goto LABEL_3;
    }
    v9 = PfSnCheckScenario(0, &v29);
    if ( v9 >= 0 )
    {
      v9 = PfCalculateProcessHash((__int64)v10, (unsigned __int64)&P);
      if ( v9 >= 0 )
      {
        Object = (PVOID)256;
        v9 = PfSnCalculateScenarioNameAndHash(
               v12,
               Str2,
               (__int64)&v34,
               &v28,
               &v25,
               &v27,
               &v26,
               (ULONG_PTR *)&Object,
               v40,
               v30,
               (__int64)v10,
               (unsigned __int16 *)P);
        if ( v9 >= 0 )
        {
          v39 = v25;
          HIDWORD(v38) = v28 + v27 + v26;
          Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 0x80uLL, 'fPcC');
          v7 = (__int64)Pool2;
          if ( !Pool2 )
          {
            v9 = -1073741670;
            goto LABEL_52;
          }
          memset_0(Pool2, 0, 0x80uLL);
          *(_DWORD *)(v7 + 124) = v11;
          *(_QWORD *)(v7 + 48) = v10;
          *(_OWORD *)(v7 + 56) = *(_OWORD *)Str2;
          *(_OWORD *)(v7 + 72) = v36;
          *(_OWORD *)(v7 + 88) = v37;
          *(_OWORD *)(v7 + 104) = v38;
          *(_DWORD *)(v7 + 120) = v39;
          v10 = 0LL;
          v8 = 1;
          FsRtlAcquirePushLockExclusive(&qword_140E674F8);
          v14 = PfSnAltProfileFindByScenarioId(Str2);
          if ( v14 )
          {
            if ( *(_QWORD *)(v7 + 48) != *(_QWORD *)(v14 + 48) )
            {
              v9 = -1073740008;
              goto LABEL_52;
            }
            *(_DWORD *)(v14 + 124) = v11;
          }
          else
          {
            Object = *(PVOID *)(v7 + 48);
            if ( PfSnAltProfileFindByProcess((__int64)Object) )
            {
              goto LABEL_3;
            }
            Root = (__int64)Parent.Root;
            if ( (*(_BYTE *)&Parent.0 & 1) != 0 && Parent.Root )
            {
              Root = (unsigned __int64)&Parent ^ (unsigned __int64)Parent.Root;
            }
            v16 = *(_BYTE *)&Parent.0 & 1;
            v17 = 0;
            if ( Root )
            {
              while ( 1 )
              {
                if ( PfSnAltProfileTreeCompareByProcess((__int64)Object, Root) < 0 )
                {
                  v18 = *(_QWORD *)Root;
                  if ( v16 )
                  {
                    if ( !v18 )
                    {
                      goto LABEL_33;
                    }
                    v18 ^= Root;
                  }
                  if ( !v18 )
                  {
LABEL_33:
                    v17 = 0;
                    break;
                  }
                }
                else
                {
                  v18 = *(_QWORD *)(Root + 8);
                  if ( v16 )
                  {
                    if ( !v18 )
                    {
                      goto LABEL_27;
                    }
                    v18 ^= Root;
                  }
                  if ( !v18 )
                  {
LABEL_27:
                    v17 = 1;
                    break;
                  }
                }
                Root = v18;
              }
            }
            RtlRbInsertNodeEx(&Parent, (PRTL_BALANCED_NODE)Root, v17, (PRTL_BALANCED_NODE)v7);
            v19 = (__int64)Tree.Root;
            if ( (*(_BYTE *)&Tree.0 & 1) != 0 && Tree.Root )
            {
              v19 = (unsigned __int64)&Tree ^ (unsigned __int64)Tree.Root;
            }
            v20 = *(_BYTE *)&Tree.0 & 1;
            v21 = 0;
            if ( v19 )
            {
              while ( 1 )
              {
                if ( PfSnAltProfileTreeCompareByScenarioId((wchar_t *)(v7 + 56), v19) < 0 )
                {
                  v22 = *(_QWORD *)v19;
                  if ( v20 )
                  {
                    if ( !v22 )
                    {
                      goto LABEL_49;
                    }
                    v22 ^= v19;
                  }
                  if ( !v22 )
                  {
LABEL_49:
                    v21 = 0;
                    break;
                  }
                }
                else
                {
                  v22 = *(_QWORD *)(v19 + 8);
                  if ( v20 )
                  {
                    if ( !v22 )
                    {
                      goto LABEL_43;
                    }
                    v22 ^= v19;
                  }
                  if ( !v22 )
                  {
LABEL_43:
                    v21 = 1;
                    break;
                  }
                }
                v19 = v22;
              }
            }
            RtlRbInsertNodeEx(&Tree, (PRTL_BALANCED_NODE)v19, v21, (PRTL_BALANCED_NODE)(v7 + 24));
            VmpReleasePushLockExclusive((volatile signed __int64 *)&qword_140E674F8);
            v8 = 0;
            v7 = 0LL;
          }
          v9 = 0;
        }
      }
    }
  }
LABEL_52:
  if ( v8 )
  {
    VmpReleasePushLockExclusive((volatile signed __int64 *)&qword_140E674F8);
  }
  if ( P )
  {
    ExFreePoolWithTag(P, 0);
  }
  if ( v7 )
  {
    PfSnAltProfileCleanup(v7);
    ExFreePoolWithTag((PVOID)v7, 'fPcC');
  }
  if ( v10 )
  {
    ObfDereferenceObjectWithTag(v10, 'sWfP');
  }
  return (unsigned int)v9;
}
