/*
 * XREFs of RtlpCreateUserProcess
 * Callers:
 *     RtlCloneUserProcess
 *     RtlCreateUserProcessEx
 * Callees:
 *     __security_check_cookie
 *     memset$thunk$772440563353939046
 *     NtCreateUserProcess
 */

NTSTATUS __fastcall RtlpCreateUserProcess(
        unsigned __int16 *a1,
        _RTL_USER_PROCESS_PARAMETERS *a2,
        ULONG a3,
        ULONG a4,
        __int64 a5,
        PRTL_USER_PROCESS_INFORMATION a6,
        __int64 a7,
        __int64 a8,
        __int64 a9)
{
  unsigned int v14; // ecx
  ULONG_PTR v15; // rdx
  __int64 v16; // rax
  ULONG_PTR v17; // rdx
  __int64 v18; // rax
  ULONG_PTR v19; // rdx
  __int64 v20; // rax
  __int64 v21; // rax
  __int16 v22; // ax
  __int64 v23; // rax
  __int64 v24; // rax
  signed int Flags; // eax
  __int64 v26; // rax
  __int16 v27; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v28; // [rsp+68h] [rbp-98h] BYREF
  __int64 v29; // [rsp+70h] [rbp-90h] BYREF
  OBJECT_ATTRIBUTES ThreadObjectAttributes; // [rsp+78h] [rbp-88h] BYREF
  OBJECT_ATTRIBUTES ProcessObjectAttributes; // [rsp+A8h] [rbp-58h] BYREF
  _PS_CREATE_INFO CreateInfo; // [rsp+E0h] [rbp-20h] BYREF
  _PS_ATTRIBUTE_LIST AttributeList; // [rsp+140h] [rbp+40h] BYREF
  __int64 v34; // [rsp+168h] [rbp+68h]
  __int64 v35; // [rsp+170h] [rbp+70h]
  SECTION_IMAGE_INFORMATION *p_ImageInformation; // [rsp+178h] [rbp+78h]
  __int64 v37; // [rsp+180h] [rbp+80h]
  _QWORD v38[37]; // [rsp+188h] [rbp+88h] BYREF

  memset_thunk_772440563353939046(v38, 0, 0x120uLL);
  v27 = 0;
  *(&ProcessObjectAttributes.Length + 1) = 0;
  *(&ProcessObjectAttributes.Attributes + 1) = 0;
  v28 = 0LL;
  *(&ThreadObjectAttributes.Length + 1) = 0;
  *(&ThreadObjectAttributes.Attributes + 1) = 0;
  memset_thunk_772440563353939046(&a6->Length + 1, 0, 0x64uLL);
  a6->Length = 104;
  if ( a5 && *(_WORD *)a5 != 1 )
  {
    return STATUS_INVALID_PARAMETER;
  }
  ProcessObjectAttributes.RootDirectory = 0LL;
  ProcessObjectAttributes.Length = 48;
  ProcessObjectAttributes.Attributes = OBJ_KERNEL_HANDLE;
  ProcessObjectAttributes.ObjectName = 0LL;
  if ( a5 )
  {
    ProcessObjectAttributes.SecurityDescriptor = *(PSECURITY_DESCRIPTOR *)(a5 + 8);
  }
  else
  {
    ProcessObjectAttributes.SecurityDescriptor = 0LL;
  }
  ProcessObjectAttributes.SecurityQualityOfService = 0LL;
  ThreadObjectAttributes.Length = 48;
  ThreadObjectAttributes.RootDirectory = 0LL;
  ThreadObjectAttributes.Attributes = OBJ_KERNEL_HANDLE;
  ThreadObjectAttributes.ObjectName = 0LL;
  if ( a5 )
  {
    ThreadObjectAttributes.SecurityDescriptor = *(PSECURITY_DESCRIPTOR *)(a5 + 16);
  }
  else
  {
    ThreadObjectAttributes.SecurityDescriptor = 0LL;
  }
  ThreadObjectAttributes.SecurityQualityOfService = 0LL;
  v29 = 0LL;
  memset_thunk_772440563353939046(&CreateInfo.State, 0, 0x50uLL);
  *(_BYTE *)&CreateInfo.InitState.1 |= 4u;
  AttributeList.Attributes[0].Value = (ULONG_PTR)&a6->ClientId;
  CreateInfo.Size = 88LL;
  p_ImageInformation = &a6->ImageInformation;
  v14 = 2;
  AttributeList.Attributes[0].Attribute = 65539LL;
  AttributeList.Attributes[0].Size = 16LL;
  AttributeList.Attributes[0].ReturnLength = 0LL;
  v34 = 6LL;
  v35 = 64LL;
  v37 = 0LL;
  if ( a1 )
  {
    v14 = 4;
    v38[1] = *a1;
    v38[2] = *((_QWORD *)a1 + 1);
    v38[6] = &v28;
    v38[0] = 131077LL;
    v38[3] = 0LL;
    LODWORD(v28) = 2;
    v38[4] = 131082LL;
    v38[5] = 8LL;
    v38[7] = 0LL;
  }
  if ( a5 )
  {
    v15 = *(_QWORD *)(a5 + 24);
    if ( v15 )
    {
      v16 = v14++;
      AttributeList.Attributes[v16].Attribute = 393216LL;
      AttributeList.Attributes[v16].Size = 8LL;
      AttributeList.Attributes[v16].ReturnLength = 0LL;
      *(ULONG_PTR *)((char *)&AttributeList.Attributes[0].Value + v16 * 32) = v15;
    }
    v17 = *(_QWORD *)(a5 + 32);
    if ( v17 )
    {
      v18 = v14++;
      AttributeList.Attributes[v18].Attribute = 393217LL;
      AttributeList.Attributes[v18].Size = 8LL;
      AttributeList.Attributes[v18].ReturnLength = 0LL;
      *(ULONG_PTR *)((char *)&AttributeList.Attributes[0].Value + v18 * 32) = v17;
    }
    v19 = *(_QWORD *)(a5 + 40);
    if ( v19 )
    {
      v20 = v14++;
      AttributeList.Attributes[v20].Attribute = 393218LL;
      AttributeList.Attributes[v20].Size = 8LL;
      AttributeList.Attributes[v20].ReturnLength = 0LL;
      *(ULONG_PTR *)((char *)&AttributeList.Attributes[0].Value + v20 * 32) = v19;
    }
    if ( *(_QWORD *)(a5 + 48) )
    {
      v21 = v14++;
      AttributeList.Attributes[v21].Attribute = 131091LL;
      AttributeList.Attributes[v21].Size = 8LL;
      AttributeList.Attributes[v21].ReturnLength = 0LL;
      *(ULONG_PTR *)((char *)&AttributeList.Attributes[0].Value + v21 * 32) = a5 + 48;
    }
    v22 = *(_WORD *)(a5 + 2);
    if ( v22 )
    {
      v27 = v22 - 1;
      v23 = v14++;
      AttributeList.Attributes[v23].Attribute = 131085LL;
      AttributeList.Attributes[v23].Size = 2LL;
      AttributeList.Attributes[v23].ReturnLength = 0LL;
      *(ULONG_PTR *)((char *)&AttributeList.Attributes[0].Value + v23 * 32) = (ULONG_PTR)&v27;
    }
    else
    {
      a3 |= 0x100u;
    }
  }
  if ( (a3 & 0x40) != 0 )
  {
    v24 = v14++;
    AttributeList.Attributes[v24].Attribute = 393233LL;
    AttributeList.Attributes[v24].Size = 1LL;
    AttributeList.Attributes[v24].ReturnLength = 0LL;
    *(ULONG_PTR *)((char *)&AttributeList.Attributes[0].Value + v24 * 32) = 97LL;
  }
  if ( a2 )
  {
    Flags = a2->Flags;
    if ( Flags < 0 )
    {
      a2->Flags = Flags & 0x7FFFFFFF;
      v26 = v14++;
      AttributeList.Attributes[v26].Attribute = 131090LL;
      AttributeList.Attributes[v26].Size = 8LL;
      AttributeList.Attributes[v26].ReturnLength = 0LL;
      *(ULONG_PTR *)((char *)&AttributeList.Attributes[0].Value + v26 * 32) = (ULONG_PTR)&v29;
    }
  }
  AttributeList.TotalLength = 32LL * v14 + 8;
  return NtCreateUserProcess(
           &a6->ProcessHandle,
           &a6->ThreadHandle,
           0x2000000u,
           0x2000000u,
           &ProcessObjectAttributes,
           &ThreadObjectAttributes,
           a3,
           a4,
           a2,
           &CreateInfo,
           &AttributeList);
}
