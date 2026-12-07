/*
 * XREFs of NtCreatePrivateNamespace
 * Callers:
 *     <none>
 * Callees:
 *     ExfAcquirePushLockExclusiveEx
 *     ExFreePoolWithTag
 *     ExfReleasePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegion
 *     memmove
 *     memset_0
 *     ObCreateObjectEx
 *     ObfDereferenceObject
 *     ObInsertObjectEx
 *     ObpCaptureBoundaryDescriptor
 *     ObpRegisterPrivateNamespace
 *     ObpVerifyCreatorAccessCheck
 *     PsGetCurrentServerSiloGlobals
 *     PsReferenceSiloContext
 */

NTSTATUS NtCreatePrivateNamespace(
        PHANDLE NamespaceHandle,
        ACCESS_MASK DesiredAccess,
        POBJECT_ATTRIBUTES ObjectAttributes,
        POBJECT_BOUNDARY_DESCRIPTOR BoundaryDescriptor)
{
  char PreviousMode; // si
  NTSTATUS result; // eax
  char *v9; // rdi
  NTSTATUS v10; // ebx
  unsigned __int64 v11; // rbx
  int v12; // eax
  _QWORD *v13; // r15
  unsigned __int64 v14; // rbx
  size_t v15; // r8
  __int64 v16; // rcx
  NTSTATUS v17; // edi
  NTSTATUS inserted; // esi
  char *CurrentServerSiloGlobals; // r14
  struct _KTHREAD *CurrentThread; // rcx
  unsigned __int64 *v21; // rdi
  __int64 *v22; // rax
  __int64 *v23; // r13
  __int64 v24; // rcx
  _QWORD *v25; // rax
  _QWORD *v26; // rax
  signed __int64 v27; // rax
  signed __int64 v28; // rdx
  unsigned __int64 v29; // rtt
  __int64 v30; // rcx
  int v31; // [rsp+20h] [rbp-68h]
  PVOID SiloContext; // [rsp+58h] [rbp-30h] BYREF
  PVOID P; // [rsp+60h] [rbp-28h] BYREF
  __int64 v34; // [rsp+68h] [rbp-20h] BYREF

  SiloContext = 0LL;
  v34 = 0LL;
  P = 0LL;
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  if ( PreviousMode )
  {
    v30 = 0x7FFFFFFF0000LL;
    if ( (unsigned __int64)NamespaceHandle < 0x7FFFFFFF0000LL )
    {
      v30 = (__int64)NamespaceHandle;
    }
    *(_QWORD *)v30 = *(_QWORD *)v30;
  }
  result = ObpCaptureBoundaryDescriptor((char *)BoundaryDescriptor, &P);
  if ( result >= 0 )
  {
    v9 = (char *)P;
    v10 = ObpVerifyCreatorAccessCheck((_DWORD *)P + 12);
    if ( v10 >= 0 )
    {
      v11 = (unsigned int)(*((_DWORD *)v9 + 6) + 392);
      if ( v11 < *((_QWORD *)v9 + 3) )
      {
        v10 = STATUS_INVALID_PARAMETER;
      }
      else
      {
        v12 = ObCreateObjectEx(
                PreviousMode,
                ObpDirectoryObjectType,
                (__int64)ObjectAttributes,
                PreviousMode,
                v31,
                *((_DWORD *)v9 + 6) + 392,
                0,
                0,
                &SiloContext,
                0LL);
        if ( v12 >= 0 )
        {
          v13 = SiloContext;
          memset_0(SiloContext, 0, (unsigned int)v11);
          v14 = ((unsigned __int64)v13 + 351) & 0xFFFFFFFFFFFFFFF8uLL;
          *(_QWORD *)(v14 + 8) = v14;
          *(_QWORD *)v14 = v14;
          v15 = *((_QWORD *)v9 + 3);
          *(_QWORD *)(v14 + 24) = v15;
          *(_QWORD *)(v14 + 16) = 0LL;
          *(_BYTE *)(v14 + 40) = v9[40];
          memmove((void *)(v14 + 48), v9 + 48, v15);
          ExFreePoolWithTag(v9, 'SNbO');
          v13[37] = 0LL;
          *((_DWORD *)v13 + 85) = -1;
          *((_DWORD *)v13 + 84) = 1;
          if ( (*((_BYTE *)v13 - 22) & 2) != 0 )
          {
            v16 = (__int64)v13 - ObpInfoMaskToOffset[*((_BYTE *)v13 - 22) & 3] - 48;
          }
          else
          {
            v16 = 0LL;
          }
          if ( v16 )
          {
            v17 = STATUS_OBJECT_NAME_INVALID;
          }
          else
          {
            v17 = ObpRegisterPrivateNamespace(((unsigned __int64)v13 + 351) & 0xFFFFFFFFFFFFFFF8uLL);
            if ( v17 >= 0 )
            {
              PsReferenceSiloContext(v13);
              inserted = ObInsertObjectEx(v13, 0LL, DesiredAccess, 0, 0, 0LL, (__int64)&v34);
              CurrentServerSiloGlobals = (char *)PsGetCurrentServerSiloGlobals();
              CurrentThread = KeGetCurrentThread();
              --CurrentThread->KernelApcDisable;
              v21 = (unsigned __int64 *)(CurrentServerSiloGlobals + 720);
              v22 = KeAbPreAcquire((__int64)(CurrentServerSiloGlobals + 720), 0LL, 0LL);
              v23 = v22;
              if ( _interlockedbittestandset64((volatile signed __int32 *)CurrentServerSiloGlobals + 180, 0LL) )
              {
                ExfAcquirePushLockExclusiveEx(v21, (char *)v22, (__int64)v21);
              }
              if ( v23 )
              {
                *((_BYTE *)v23 + 10) = 1;
              }
              if ( inserted < 0 || (v13[42] & 2) != 0 )
              {
                v24 = *(_QWORD *)v14;
                v25 = *(_QWORD **)(v14 + 8);
                if ( *(_QWORD *)(*(_QWORD *)v14 + 8LL) != v14 || *v25 != v14 )
                {
                  __fastfail(3u);
                }
                *v25 = v24;
                *(_QWORD *)(v24 + 8) = v25;
                --*((_DWORD *)CurrentServerSiloGlobals + 182);
                ObfDereferenceObject(SiloContext);
              }
              else
              {
                v26 = SiloContext;
                *(_QWORD *)(v14 + 16) = SiloContext;
                v26[40] = v14;
              }
              _m_prefetchw(v21);
              v27 = *v21;
              v28 = *v21 - 16;
              if ( (*v21 & 0xFFFFFFFFFFFFFFF0uLL) <= 0x10 )
              {
                v28 = 0LL;
              }
              if ( (v27 & 2) != 0
                || (v29 = *v21, v29 != _InterlockedCompareExchange64((volatile signed __int64 *)v21, v28, v27)) )
              {
                ExfReleasePushLock(v21);
              }
              KeAbPostRelease((ULONG_PTR)v21);
              KeLeaveCriticalRegion();
              if ( inserted >= 0 )
              {
                *NamespaceHandle = (HANDLE)v34;
              }
              return inserted;
            }
          }
          ObfDereferenceObject(v13);
          return v17;
        }
        v10 = v12;
      }
    }
    ExFreePoolWithTag(v9, 'SNbO');
    return v10;
  }
  return result;
}
