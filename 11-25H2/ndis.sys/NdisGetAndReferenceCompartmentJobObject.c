/*
 * XREFs of NdisGetAndReferenceCompartmentJobObject
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall NdisGetAndReferenceCompartmentJobObject(unsigned int a1, unsigned int *a2, __int64 a3)
{
  KIRQL v6; // al
  struct _NDIS_IF_COMPARTMENT_BLOCK *v7; // r9
  KIRQL v8; // di
  unsigned int v9; // eax
  unsigned int v10; // ebx
  char *v11; // rsi
  char *v12; // r14

  v6 = KeAcquireSpinLockRaiseToDpc(&ndisIfListLock);
  v7 = qword_140132CC0;
  v8 = v6;
  while ( 1 )
  {
    if ( v7 == (struct _NDIS_IF_COMPARTMENT_BLOCK *)&qword_140132CC0 )
    {
      goto LABEL_11;
    }
    if ( *((_DWORD *)v7 + 4) == a1 )
    {
      break;
    }
    if ( *((_DWORD *)v7 + 4) > a1 )
    {
      goto LABEL_11;
    }
    v7 = *(struct _NDIS_IF_COMPARTMENT_BLOCK **)v7;
  }
  if ( !v7 )
  {
LABEL_11:
    *a2 = 0;
    v10 = -1073741275;
    goto LABEL_7;
  }
  v9 = *((_DWORD *)v7 + 430);
  if ( v9 > *a2 )
  {
    *a2 = v9;
    v10 = 261;
  }
  else
  {
    v10 = 0;
    v11 = (char *)v7 + 1728;
    *a2 = 0;
    v12 = (char *)*((_QWORD *)v7 + 216);
    if ( v12 != (char *)v7 + 1728 )
    {
      do
      {
        ObfReferenceObject(*((PVOID *)v12 + 2));
        *(_QWORD *)(a3 + 8LL * (*a2)++) = *((_QWORD *)v12 + 2);
        v12 = *(char **)v12;
      }
      while ( v12 != v11 );
    }
  }
LABEL_7:
  KeReleaseSpinLock(&ndisIfListLock, v8);
  return v10;
}
