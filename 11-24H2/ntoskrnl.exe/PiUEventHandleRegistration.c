/*
 * XREFs of PiUEventHandleRegistration
 * Callers:
 *     PiUEventHandleIoctl
 * Callees:
 *     ExAcquireFastMutex
 *     Feature_2986240315__private_IsEnabledDeviceUsageNoInline
 *     KeReleaseGuardedMutex
 *     PiDmGetObject
 *     PiUEventFreeClientRegistrationContext
 *     PiUEventGetDeviceInstanceIdFromUserHandle
 *     PiUEventGetDmObjectFromUserHandle
 *     PiUEventHashGuidIntoBucket
 *     PiUEventHashStringIntoBucket
 *     PiUEventInitClientRegistrationContext
 *     PsGetCurrentThreadProcessId
 *     RtlStringCchLengthW
 *     SeCaptureSubjectContext
 */

__int64 __fastcall PiUEventHandleRegistration(__int64 a1, __int64 a2, int a3, int a4, __int64 a5)
{
  char v5; // r15
  _WNF_STATE_NAME *inited; // rdi
  int Object; // ebx
  int v10; // ecx
  int v11; // eax
  int v12; // r10d
  wchar_t *v13; // r14
  __int64 v14; // rax
  size_t v15; // r11
  int v16; // ecx
  int v17; // ecx
  int v18; // ecx
  wchar_t *v19; // rbp
  int IsEnabledDeviceUsageNoInline; // eax
  void *v21; // rcx
  int DmObjectFromUserHandle; // eax
  int v23; // ecx
  int v24; // ecx
  int v25; // ecx
  unsigned int v26; // eax
  char *v27; // rcx
  _WNF_STATE_NAME **v28; // rax
  unsigned int v29; // eax
  char *v30; // rcx
  _WNF_STATE_NAME **v31; // rax
  char *v32; // rax
  _WNF_STATE_NAME **v33; // rcx
  unsigned int v34; // eax
  char *v35; // rdx
  _WNF_STATE_NAME **v36; // rax
  size_t pcchLength; // [rsp+20h] [rbp-38h] BYREF
  _QWORD v39[6]; // [rsp+28h] [rbp-30h] BYREF
  _WNF_STATE_NAME v40; // [rsp+68h] [rbp+10h] BYREF

  v39[0] = 0LL;
  v5 = 0;
  v40 = 0LL;
  if ( !a2 || a3 != 936 || a4 != 8 )
  {
    Object = -1073741811;
    goto LABEL_72;
  }
  inited = PiUEventInitClientRegistrationContext();
  if ( inited )
  {
    inited[6] = (_WNF_STATE_NAME)PsGetCurrentThreadProcessId();
    SeCaptureSubjectContext((PSECURITY_SUBJECT_CONTEXT)&inited[7]);
    Object = RtlStringCchLengthW((STRSAFE_PCNZWCH)a2, 0x104uLL, &pcchLength);
    if ( Object < 0 )
    {
      goto LABEL_14;
    }
    if ( *(_DWORD *)(a2 + 520) != 416 )
    {
      goto LABEL_14;
    }
    v10 = *(_DWORD *)(a2 + 528);
    if ( v10 >= 4 )
    {
      goto LABEL_14;
    }
    v11 = *(_DWORD *)(a2 + 524);
    if ( (v11 & 0xFFFFFFFC) != 0 )
    {
      goto LABEL_14;
    }
    v12 = 1;
    if ( (v11 & 1) != 0 )
    {
      if ( v10 )
      {
        goto LABEL_14;
      }
    }
    if ( (v11 & 2) != 0 )
    {
      if ( (unsigned int)(v10 - 2) > 1 )
      {
LABEL_14:
        Object = -1073741811;
LABEL_15:
        PiUEventFreeClientRegistrationContext((char *)inited, v5);
        goto LABEL_72;
      }
    }
    else if ( v10 == 1 )
    {
      v13 = (wchar_t *)(a2 + 536);
      v14 = *(_QWORD *)(a2 + 536);
      if ( !v14 || v14 == -1 )
      {
        goto LABEL_14;
      }
LABEL_21:
      v15 = 200LL;
      if ( v10 == 2 )
      {
        Object = RtlStringCchLengthW(v13, 0xC8uLL, &pcchLength);
        if ( Object < 0 )
        {
          goto LABEL_14;
        }
      }
      if ( *(_DWORD *)(a2 + 528) == 3 )
      {
        Object = RtlStringCchLengthW(v13, v15, &pcchLength);
        if ( Object < 0 )
        {
          goto LABEL_14;
        }
        v13 = (wchar_t *)(a2 + 536);
      }
      inited[16].Data[1] = *(_DWORD *)(a2 + 528);
      v16 = *(_DWORD *)(a2 + 528);
      if ( v16 )
      {
        v17 = v16 - v12;
        if ( v17 )
        {
          v18 = v17 - v12;
          if ( v18 )
          {
            if ( v18 != v12 )
            {
              goto LABEL_14;
            }
            if ( (*(_DWORD *)(a2 + 524) & 2) == 0 )
            {
              Object = PiDmGetObject(v12, v13, &inited[3]);
              if ( Object < 0 )
              {
                goto LABEL_15;
              }
            }
            v19 = v13;
LABEL_45:
            *(_WNF_STATE_NAME *)a2 = inited[11];
            *(_QWORD *)(a5 + 8) = 8LL;
            ExAcquireFastMutex(&PiUEventClientRegistrationListLock);
            v23 = *(_DWORD *)(a2 + 528);
            if ( v23 )
            {
              v24 = v23 - 1;
              if ( v24 )
              {
                v25 = v24 - 1;
                if ( v25 )
                {
                  if ( v25 != 1 )
                  {
                    Object = -1073741811;
                    goto LABEL_69;
                  }
                  if ( (*(_DWORD *)(a2 + 524) & 2) != 0 )
                  {
                    v26 = 13;
                  }
                  else
                  {
                    v26 = PiUEventHashStringIntoBucket((wchar_t *)(a2 + 536));
                  }
                  v27 = (char *)&PiUEventDevInstancePropertyClientList + 16 * v26;
                  v28 = (_WNF_STATE_NAME **)*((_QWORD *)v27 + 1);
                  if ( *v28 == (_WNF_STATE_NAME *)v27 )
                  {
                    ++PiUEventDevInstancePropertyClientCount;
                    *inited = (_WNF_STATE_NAME)v27;
                    inited[1] = (_WNF_STATE_NAME)v28;
                    *v28 = inited;
                    *((_QWORD *)v27 + 1) = inited;
LABEL_68:
                    v5 = 1;
LABEL_69:
                    KeReleaseGuardedMutex(&PiUEventClientRegistrationListLock);
                    if ( Object >= 0 )
                    {
                      goto LABEL_73;
                    }
                    goto LABEL_15;
                  }
                }
                else
                {
                  if ( (*(_DWORD *)(a2 + 524) & 2) != 0 )
                  {
                    v29 = 13;
                  }
                  else
                  {
                    v29 = PiUEventHashStringIntoBucket(v19);
                  }
                  v30 = (char *)&PiUEventDevInstanceClientList + 16 * v29;
                  v31 = (_WNF_STATE_NAME **)*((_QWORD *)v30 + 1);
                  if ( *v31 == (_WNF_STATE_NAME *)v30 )
                  {
                    ++PiUEventDevInstanceClientCount;
                    *inited = (_WNF_STATE_NAME)v30;
                    inited[1] = (_WNF_STATE_NAME)v31;
                    *v31 = inited;
                    *((_QWORD *)v30 + 1) = inited;
                    goto LABEL_68;
                  }
                }
              }
              else
              {
                v32 = (char *)&PiUEventDevHandleClientList
                    + 16 * (unsigned int)PiUEventHashStringIntoBucket(*(wchar_t **)(*(_QWORD *)&inited[3] + 16LL));
                v33 = (_WNF_STATE_NAME **)*((_QWORD *)v32 + 1);
                if ( *v33 == (_WNF_STATE_NAME *)v32 )
                {
                  ++PiUEventDevHandleClientCount;
                  *inited = (_WNF_STATE_NAME)v32;
                  inited[1] = (_WNF_STATE_NAME)v33;
                  *v33 = inited;
                  *((_QWORD *)v32 + 1) = inited;
                  goto LABEL_68;
                }
              }
            }
            else
            {
              if ( (*(_DWORD *)(a2 + 524) & 1) != 0 )
              {
                v34 = 13;
              }
              else
              {
                v34 = PiUEventHashGuidIntoBucket((unsigned __int8 *)v19);
              }
              v35 = (char *)&PiUEventDevInterfaceClientList + 16 * v34;
              v36 = (_WNF_STATE_NAME **)*((_QWORD *)v35 + 1);
              if ( *v36 == (_WNF_STATE_NAME *)v35 )
              {
                ++PiUEventDevInterfaceClientCount;
                *inited = (_WNF_STATE_NAME)v35;
                inited[1] = (_WNF_STATE_NAME)v36;
                *v36 = inited;
                *((_QWORD *)v35 + 1) = inited;
                goto LABEL_68;
              }
            }
            __fastfail(3u);
          }
          v19 = v13;
          if ( (*(_DWORD *)(a2 + 524) & 2) != 0 )
          {
            goto LABEL_45;
          }
          Object = PiDmGetObject(v12, v13, &inited[3]);
          if ( Object < 0 )
          {
            goto LABEL_15;
          }
        }
        else
        {
          IsEnabledDeviceUsageNoInline = Feature_2986240315__private_IsEnabledDeviceUsageNoInline();
          v21 = *(void **)v13;
          if ( IsEnabledDeviceUsageNoInline )
          {
            DmObjectFromUserHandle = PiUEventGetDmObjectFromUserHandle(v21, (PVOID *)&inited[3], &v40);
          }
          else
          {
            if ( (int)PiUEventGetDeviceInstanceIdFromUserHandle(v21, v39, &v40) < 0 )
            {
              goto LABEL_14;
            }
            DmObjectFromUserHandle = PiDmGetObject(1, *(unsigned __int16 **)(v39[0] + 8LL), &inited[3]);
          }
          Object = DmObjectFromUserHandle;
          if ( DmObjectFromUserHandle < 0 )
          {
            goto LABEL_15;
          }
          inited[4] = v40;
          LOBYTE(inited[5].Data[0]) = 0;
        }
        v19 = (wchar_t *)(a2 + 536);
        goto LABEL_45;
      }
      v19 = v13;
      if ( ((unsigned __int8)*(_DWORD *)(a2 + 524) & (unsigned __int8)v12) == 0 )
      {
        *(_OWORD *)inited[3].Data = *(_OWORD *)v13;
      }
      goto LABEL_45;
    }
    v13 = (wchar_t *)(a2 + 536);
    goto LABEL_21;
  }
  Object = -1073741670;
LABEL_72:
  inited = 0LL;
LABEL_73:
  *(_QWORD *)(a1 + 32) = inited;
  return (unsigned int)Object;
}
