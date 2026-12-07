/*
 * XREFs of NtGetCachedSigningLevel
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     memmove
 *     memset_0
 *     ObfDereferenceObject
 *     ObReferenceObjectByHandle
 *     ProbeForWrite
 */

NTSTATUS NtGetCachedSigningLevel(
        HANDLE File,
        PULONG Flags,
        PSE_SIGNING_LEVEL SigningLevel,
        PUCHAR Thumbprint,
        PULONG ThumbprintSize,
        PULONG ThumbprintAlgorithm)
{
  PVOID v10; // r15
  KPROCESSOR_MODE PreviousMode; // r13
  int v12; // ebx
  int v14; // eax
  char v15; // cl
  ULONG v16; // r14d
  void *v17; // rax
  _DWORD *v18; // r14
  _BYTE v19[4]; // [rsp+40h] [rbp-C8h] BYREF
  ULONG v20; // [rsp+44h] [rbp-C4h] BYREF
  SIZE_T Length; // [rsp+48h] [rbp-C0h] BYREF
  int v22; // [rsp+50h] [rbp-B8h]
  HANDLE Handle; // [rsp+58h] [rbp-B0h]
  PVOID Object; // [rsp+60h] [rbp-A8h] BYREF
  volatile void *Address; // [rsp+68h] [rbp-A0h]
  volatile void *v26; // [rsp+70h] [rbp-98h]
  volatile void *v27; // [rsp+78h] [rbp-90h]
  _BYTE Src[64]; // [rsp+80h] [rbp-88h] BYREF

  v26 = Thumbprint;
  Address = SigningLevel;
  Handle = File;
  v27 = ThumbprintAlgorithm;
  v10 = 0LL;
  memset_0(Src, 0, sizeof(Src));
  Length = 64LL;
  v20 = 0;
  v19[0] = 0;
  if ( !File || !Flags || !SigningLevel )
  {
    v12 = -1073741811;
    goto LABEL_9;
  }
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  Object = 0LL;
  v12 = ObReferenceObjectByHandle(Handle, 1u, (POBJECT_TYPE)IoFileObjectType, PreviousMode, &Object, 0LL);
  v10 = Object;
  Handle = Object;
  if ( v12 < 0 )
  {
    goto LABEL_9;
  }
  if ( Thumbprint )
  {
    if ( !qword_140F05070 )
    {
      goto LABEL_7;
    }
    if ( Object )
    {
      v14 = guard_dispatch_icall_no_overrides((__int64)Object, v19, &v20, Src, &Length, (char *)&Length + 4);
LABEL_17:
      v12 = v14;
      goto LABEL_8;
    }
  }
  else
  {
    if ( !qword_140F05070 )
    {
LABEL_7:
      v12 = -1073741823;
      goto LABEL_8;
    }
    if ( Object )
    {
      v14 = guard_dispatch_icall_no_overrides((__int64)Object, v19, &v20, 0LL, 0LL, 0LL);
      goto LABEL_17;
    }
  }
  v12 = -1073741811;
LABEL_8:
  if ( v12 >= 0 )
  {
    if ( PreviousMode == 1 )
    {
      ProbeForWrite(Flags, 4uLL, 4u);
      ProbeForWrite(Address, 1uLL, 1u);
    }
    v15 = v20;
    *Flags = v20;
    *(_BYTE *)Address = v19[0];
    if ( ThumbprintSize )
    {
      if ( PreviousMode == 1 )
      {
        ProbeForWrite(ThumbprintSize, 4uLL, 4u);
        v15 = v20;
      }
      if ( (v15 & 2) != 0 )
      {
        v16 = Length;
        if ( *ThumbprintSize >= (unsigned int)Length && (v17 = (void *)v26) != 0LL )
        {
          if ( PreviousMode == 1 )
          {
            ProbeForWrite(v26, (unsigned int)Length, 1u);
            v16 = Length;
            v17 = (void *)v26;
          }
          memmove(v17, Src, v16);
        }
        else
        {
          v12 = -1073741789;
          v22 = -1073741789;
        }
        *ThumbprintSize = v16;
        v18 = v27;
        if ( v27 )
        {
          if ( PreviousMode == 1 )
          {
            ProbeForWrite(v27, 4uLL, 4u);
          }
          *v18 = HIDWORD(Length);
        }
      }
      else
      {
        *ThumbprintSize = 0;
      }
    }
  }
LABEL_9:
  if ( v10 )
  {
    ObfDereferenceObject(v10);
  }
  return v12;
}
