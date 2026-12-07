/*
 * XREFs of ?ReferenceAdapter@CTokenManager@@UEAAJU_LUID@@PEAPEAUIAdapter@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?AddRef@CAdapter@@UEAAJXZ
 *     _guard_dispatch_icall
 */

__int64 __fastcall CTokenManager::ReferenceAdapter(CTokenManager *this, struct _LUID a2, struct IAdapter **a3)
{
  unsigned __int64 *v3; // rsi
  ULONG LowPart; // ebx
  struct IAdapter *v6; // r14
  unsigned int v8; // ebp
  char *v9; // r8
  __int64 i; // rdx
  __int64 v11; // rdi
  __int64 (__fastcall *v12)(CAdapter *); // rax
  CAdapter *v13; // rcx
  __int64 result; // rax
  LONG HighPart; // [rsp+4Ch] [rbp+14h]

  HighPart = a2.HighPart;
  v3 = (unsigned __int64 *)((char *)this + 152);
  LowPart = a2.LowPart;
  v6 = 0LL;
  v8 = -1073741275;
  ExAcquirePushLockSharedEx((PULONG_PTR)this + 19, 0);
  v9 = (char *)this + 136;
  *((_BYTE *)v3 + 8) = 0;
  for ( i = *((_QWORD *)this + 18); (char *)i != v9; i = *(_QWORD *)(i + 8) )
  {
    v11 = (i - 8) & -(__int64)(i != 0);
    if ( LowPart == *(_DWORD *)(v11 + 0x18) && HighPart == *(_DWORD *)(((i - 8) & -(__int64)(i != 0)) + 0x1C) )
    {
      v12 = **(__int64 (__fastcall ***)(CAdapter *))v11;
      v13 = (CAdapter *)((i - 8) & -(__int64)(i != 0));
      if ( v12 == CAdapter::AddRef )
      {
        CAdapter::AddRef(v13);
      }
      else
      {
        v12(v13);
      }
      v6 = (struct IAdapter *)v11;
      v8 = 0;
      break;
    }
  }
  if ( *((_BYTE *)v3 + 8) )
  {
    ExReleasePushLockExclusiveEx(v3, 0);
  }
  else
  {
    ExReleasePushLockSharedEx(v3, 0);
  }
  result = v8;
  *a3 = v6;
  return result;
}
