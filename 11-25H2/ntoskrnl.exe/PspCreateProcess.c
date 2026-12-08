/*
 * XREFs of PspCreateProcess
 * Callers:
 *     NtCreateProcessEx
 *     PspInitPhase0
 * Callees:
 *     __security_check_cookie
 *     ExRaiseDatatypeMisalignment
 *     memset_0
 *     ObfDereferenceObject
 *     ObfDereferenceObjectWithTag
 *     ObpReferenceObjectByHandleWithTag
 *     ObReferenceObjectByHandle
 *     PsCreateMinimalProcess
 *     PspAllocateProcess
 *     PspCreateObjectHandle
 *     PspGetProcessProtectionRequirementsFromImage
 *     PspInsertProcess
 *     PspReferenceTokenForNewProcess
 *     PspRundownSingleProcess
 *     SeDeleteAccessState
 *     SeQuerySigningPolicy
 */

NTSTATUS __fastcall PspCreateProcess(
        _QWORD *a1,
        int a2,
        PCOBJECT_ATTRIBUTES a3,
        ULONG_PTR a4,
        KPROCESSOR_MODE AccessMode,
        unsigned int a6,
        HANDLE Handle,
        void *a8,
        void *a9)
{
  PUNICODE_STRING ObjectName; // rax
  ULONG Attributes; // eax
  int v13; // eax
  NTSTATUS result; // eax
  PVOID v15; // r12
  NTSTATUS ProcessProtectionRequirementsFromImage; // esi
  _BYTE *v17; // r14
  __int64 v18; // rdx
  char v19; // bl
  char v20; // al
  const void **v21; // rdx
  int v22; // eax
  NTSTATUS v23; // ebx
  char v24; // al
  unsigned __int8 v25; // [rsp+80h] [rbp-238h] BYREF
  char v26; // [rsp+81h] [rbp-237h] BYREF
  char v27; // [rsp+82h] [rbp-236h] BYREF
  char v28[5]; // [rsp+83h] [rbp-235h] BYREF
  __int16 v29[2]; // [rsp+88h] [rbp-230h] BYREF
  unsigned int v30; // [rsp+8Ch] [rbp-22Ch]
  PVOID SystemArgument1; // [rsp+90h] [rbp-228h] BYREF
  PVOID v32; // [rsp+98h] [rbp-220h] BYREF
  int v33; // [rsp+A0h] [rbp-218h]
  PVOID v34; // [rsp+A8h] [rbp-210h] BYREF
  PVOID Object; // [rsp+B0h] [rbp-208h] BYREF
  void *v36; // [rsp+B8h] [rbp-200h]
  _QWORD *v37; // [rsp+C0h] [rbp-1F8h]
  PVOID v38; // [rsp+C8h] [rbp-1F0h]
  HANDLE v39; // [rsp+D0h] [rbp-1E8h]
  struct _ACCESS_STATE v40[2]; // [rsp+E0h] [rbp-1D8h] BYREF
  ULONG v41; // [rsp+260h] [rbp-58h]
  KPROCESSOR_MODE v42; // [rsp+264h] [rbp-54h]
  __int64 v43; // [rsp+268h] [rbp-50h]

  v33 = a2;
  v37 = a1;
  v39 = a8;
  v36 = a9;
  v29[0] = 0;
  v28[0] = 0;
  v34 = 0LL;
  SystemArgument1 = 0LL;
  v25 = 0;
  v27 = 0;
  v32 = 0LL;
  if ( (a6 & 0xFF314048) != 0
    || (KeGetCurrentThread()->ApcState.Process[3].ActiveGroupsMask.Masks[1] & 0x70000) != 0 && AccessMode )
  {
    return STATUS_INVALID_PARAMETER;
  }
  if ( (a6 & 0x4000) != 0 && (a6 & 0x2000) == 0 )
  {
    return STATUS_INVALID_PARAMETER;
  }
  v30 = a6 & 0x800;
  if ( (a6 & 0x2000) != 0 && (a6 & 0x800) == 0 )
  {
    return STATUS_INVALID_PARAMETER;
  }
  if ( (a6 & 0x800) != 0 )
  {
    if ( AccessMode )
    {
      return STATUS_INVALID_PARAMETER;
    }
    if ( a3 )
    {
      if ( a3->RootDirectory )
      {
        return STATUS_INVALID_PARAMETER;
      }
      ObjectName = a3->ObjectName;
      if ( !ObjectName
        || !ObjectName->Buffer
        || !ObjectName->Length
        || a3->Attributes != 512
        || a3->SecurityDescriptor
        || a3->SecurityQualityOfService )
      {
        return STATUS_INVALID_PARAMETER;
      }
    }
    if ( Handle || a8 || !a4 )
    {
      return STATUS_INVALID_PARAMETER;
    }
  }
  if ( (a6 & 0x20000) != 0 && (AccessMode || (a6 & 0x800) == 0) )
  {
    return STATUS_INVALID_PARAMETER;
  }
  memset_0(v40, 0, 0x190uLL);
  v42 = AccessMode;
  if ( a3 )
  {
    if ( AccessMode )
    {
      if ( ((unsigned __int8)a3 & 3) != 0 )
      {
        ExRaiseDatatypeMisalignment();
      }
      Attributes = a3->Attributes;
      v41 = Attributes;
    }
    else
    {
      Attributes = a3->Attributes;
    }
    if ( AccessMode )
    {
      v13 = Attributes & 0x1DF2;
    }
    else
    {
      v13 = Attributes & 0x11FF2;
    }
    v41 = v13;
  }
  if ( Handle )
  {
    Object = 0LL;
    result = ObReferenceObjectByHandle(Handle, 8u, MmSectionObjectType, AccessMode, &Object, 0LL);
    v15 = Object;
    v38 = Object;
    if ( result < 0 )
    {
      return result;
    }
  }
  else
  {
    v15 = 0LL;
    v38 = 0LL;
  }
  if ( !a4
    || (ProcessProtectionRequirementsFromImage = ObpReferenceObjectByHandleWithTag(
                                                   a4,
                                                   128,
                                                   (__int64)PsProcessType,
                                                   AccessMode,
                                                   'rCsP',
                                                   &v34,
                                                   0LL,
                                                   0LL),
        ProcessProtectionRequirementsFromImage >= 0) )
  {
    v17 = v34;
    ProcessProtectionRequirementsFromImage = PspReferenceTokenForNewProcess((__int64)v34, a9, AccessMode, &v32);
    if ( ProcessProtectionRequirementsFromImage < 0 )
    {
      goto LABEL_69;
    }
    if ( v17 )
    {
      if ( v15 )
      {
        v26 = 0;
        ProcessProtectionRequirementsFromImage = SeQuerySigningPolicy(
                                                   v32,
                                                   0LL,
                                                   0,
                                                   0,
                                                   (char *)&v25,
                                                   &v27,
                                                   (unsigned __int8 *)&v26);
        if ( ProcessProtectionRequirementsFromImage < 0 )
        {
LABEL_68:
          ObfDereferenceObject(v32);
LABEL_69:
          if ( v17 )
          {
            ObfDereferenceObjectWithTag(v17, 'rCsP');
          }
          goto LABEL_71;
        }
        if ( v25 > 1u || (v19 = v26) != 0 )
        {
LABEL_46:
          ProcessProtectionRequirementsFromImage = STATUS_NOT_SUPPORTED;
          goto LABEL_68;
        }
LABEL_50:
        if ( !v15 )
        {
          goto LABEL_53;
        }
        LOBYTE(v18) = v19;
        ProcessProtectionRequirementsFromImage = PspGetProcessProtectionRequirementsFromImage(
                                                   (__int64)v15,
                                                   v18,
                                                   (__int64)v28);
        if ( ProcessProtectionRequirementsFromImage < 0 )
        {
          goto LABEL_68;
        }
        if ( v19 == v28[0] )
        {
LABEL_53:
          if ( v30 )
          {
            if ( a3 )
            {
              v21 = (const void **)a3->ObjectName;
            }
            else
            {
              v21 = 0LL;
            }
            ProcessProtectionRequirementsFromImage = PsCreateMinimalProcess(
                                                       (ULONG_PTR)v17,
                                                       v21,
                                                       0LL,
                                                       v19,
                                                       (void *)((unsigned __int64)v32 & -(__int64)(v36 != 0LL)),
                                                       a6,
                                                       0,
                                                       0LL,
                                                       0LL,
                                                       0LL,
                                                       0LL,
                                                       v37);
          }
          else
          {
            v22 = PspAllocateProcess(
                    (ULONG_PTR)v17,
                    AccessMode,
                    (__int64)a3,
                    v19,
                    v25,
                    v27,
                    v15,
                    v32,
                    a6,
                    0,
                    0LL,
                    v36 != 0LL,
                    0LL,
                    v29,
                    &SystemArgument1);
            ProcessProtectionRequirementsFromImage = v22;
            if ( v22 >= 0 )
            {
              v23 = v22;
              v30 = v22;
              v24 = 1;
              if ( LOBYTE(v29[0]) )
              {
                v24 = 3;
              }
              ProcessProtectionRequirementsFromImage = PspInsertProcess(
                                                         SystemArgument1,
                                                         (__int64)v17,
                                                         v33,
                                                         a6,
                                                         v39,
                                                         v24,
                                                         0LL,
                                                         v40);
              if ( ProcessProtectionRequirementsFromImage >= 0 )
              {
                ProcessProtectionRequirementsFromImage = PspCreateObjectHandle(
                                                           SystemArgument1,
                                                           (__int64)v40,
                                                           (struct _OBJECT_TYPE *)PsProcessType);
                if ( ProcessProtectionRequirementsFromImage >= 0 )
                {
                  *v37 = v43;
                  ProcessProtectionRequirementsFromImage = v23;
                }
                SeDeleteAccessState((__int64)v40);
              }
              if ( ProcessProtectionRequirementsFromImage < 0 )
              {
                PspRundownSingleProcess((char *)SystemArgument1, 0);
              }
              ObfDereferenceObjectWithTag(SystemArgument1, 'rCsP');
            }
          }
          goto LABEL_68;
        }
        goto LABEL_46;
      }
      v19 = v17[1530];
      v20 = v17[1529];
      v25 = v17[1528];
    }
    else
    {
      v19 = 114;
      v25 = 30;
      v20 = 28;
    }
    v27 = v20;
    v26 = v19;
    goto LABEL_50;
  }
LABEL_71:
  if ( v15 )
  {
    ObfDereferenceObject(v15);
  }
  return ProcessProtectionRequirementsFromImage;
}
