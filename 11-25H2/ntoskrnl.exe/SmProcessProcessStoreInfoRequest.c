/*
 * XREFs of SmProcessProcessStoreInfoRequest
 * Callers:
 *     SmQueryStoreInformation
 * Callees:
 *     ExRaiseDatatypeMisalignment
 *     memmove
 *     ObfDereferenceObject
 *     ObReferenceObjectByHandle
 *     ProbeForWrite
 *     SmProcessQueryStoreStats
 *     SmStoreExistsForProcess
 */

__int64 __fastcall SmProcessProcessStoreInfoRequest(char *a1, size_t Size, _DWORD *a3, KPROCESSOR_MODE a4)
{
  size_t v6; // rdi
  int v8; // ebx
  __int64 v9; // rcx
  bool v10; // zf
  struct _EPROCESS *v11; // r14
  PVOID Object; // [rsp+30h] [rbp-38h] BYREF
  HANDLE Handle[2]; // [rsp+38h] [rbp-30h] BYREF
  __int128 v15; // [rsp+48h] [rbp-20h] BYREF
  __int64 v16; // [rsp+58h] [rbp-10h] BYREF

  v6 = (unsigned int)Size;
  *(_OWORD *)Handle = 0LL;
  v15 = 0LL;
  v16 = 0LL;
  Object = 0LL;
  if ( (unsigned int)Size < 0x18 )
  {
    v8 = -1073741306;
    goto LABEL_24;
  }
  if ( a4 )
  {
    if ( (unsigned __int64)(unsigned int)Size - 1 > 0xFFE )
    {
      ProbeForWrite(a1, (unsigned int)Size, 8u);
    }
    else
    {
      if ( ((unsigned __int8)a1 & 7) != 0 )
      {
        ExRaiseDatatypeMisalignment();
      }
      v9 = 0x7FFFFFFF0000LL;
      if ( (unsigned __int64)a1 < 0x7FFFFFFF0000LL )
      {
        v9 = (__int64)a1;
      }
      *(_BYTE *)v9 = *(_BYTE *)v9;
      *(_BYTE *)(v9 + (unsigned int)Size - 1) = *(_BYTE *)(v9 + (unsigned int)Size - 1);
    }
  }
  *(_OWORD *)Handle = *(_OWORD *)a1;
  *(_QWORD *)&v15 = *((_QWORD *)a1 + 2);
  if ( LOBYTE(Handle[0]) == 1 )
  {
    v10 = (_DWORD)v6 == 24;
  }
  else
  {
    if ( LOBYTE(Handle[0]) != 2 )
    {
      v8 = -1073741735;
      goto LABEL_24;
    }
    v10 = (_DWORD)v6 == 40;
  }
  if ( v10 )
  {
    if ( ((__int64)Handle[0] & 0xFFFFFF00) != 0 )
    {
      v8 = -1073741811;
    }
    else
    {
      memmove((char *)&v15 + 8, a1 + 24, (unsigned int)(v6 - 24));
      Object = 0LL;
      v8 = ObReferenceObjectByHandle(Handle[1], 0x1000u, (POBJECT_TYPE)PsProcessType, a4, &Object, 0LL);
      v11 = (struct _EPROCESS *)Object;
      if ( v8 >= 0 )
      {
        LODWORD(v15) = 0;
        *((_QWORD *)&v15 + 1) = 0LL;
        v16 = 0LL;
        if ( !SmStoreExistsForProcess((__int64)Object)
          || (LODWORD(v15) = 1, LOBYTE(Handle[0]) < 2u)
          || (v8 = SmProcessQueryStoreStats(v11, (_QWORD *)&v15 + 1, &v16), v8 >= 0) )
        {
          memmove(a1, Handle, v6);
          *a3 = v6;
          v8 = 0;
        }
      }
    }
  }
  else
  {
    v8 = -1073741820;
  }
LABEL_24:
  if ( Object )
  {
    ObfDereferenceObject(Object);
  }
  return (unsigned int)v8;
}
