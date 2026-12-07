/*
 * XREFs of AcpiPccAcquireSubspaceCore
 * Callers:
 *     AcpiPccAcquireSubspace
 *     AcpiPccAcquireSubspaceAsync
 * Callees:
 *     AcpiDiagTracePccAcquireSubspace
 *     AcpiPccLockSubspace
 *     AcpiPccUnlockSubspace
 */

__int64 __fastcall AcpiPccAcquireSubspaceCore(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  unsigned int v8; // edi
  unsigned int v9; // ebp
  int v10; // eax
  _QWORD *v11; // rax
  unsigned int v12; // eax
  KIRQL v14; // [rsp+78h] [rbp+10h] BYREF

  v14 = 0;
  if ( a2 )
  {
    AcpiPccLockSubspace(a1, &v14);
    v9 = *(_DWORD *)(a1 + 8);
    v10 = v9 & 0x1E;
    if ( v10 == 6 )
    {
      *(_QWORD *)(a1 + 376) = a2;
      *(_QWORD *)(a1 + 384) = a3;
      *(_DWORD *)(a1 + 8) = v9 & 0xFFFFFFE1 | 8;
      v8 = 259;
      KeInsertQueueDpc((PRKDPC)(a1 + 712), 0LL, 0LL);
LABEL_16:
      AcpiDiagTracePccAcquireSubspace(
        *(_DWORD *)(a1 + 4),
        (v9 >> 1) & 0xF,
        (*(_DWORD *)(a1 + 8) >> 1) & 0xF,
        a4 != 0LL,
        v8);
      AcpiPccUnlockSubspace(a1, v14);
      return v8;
    }
    if ( a4 )
    {
      v11 = *(_QWORD **)(a1 + 368);
      if ( *v11 != a1 + 360 )
      {
        __fastfail(3u);
      }
      *a4 = a1 + 360;
      a4[1] = v11;
      *v11 = a4;
      *(_QWORD *)(a1 + 368) = a4;
      a4[6] = a2;
    }
    else
    {
      if ( v10 == 16 )
      {
        v12 = v9 & 0xFFFFFFE1 | 0x14;
      }
      else
      {
        if ( v10 != 18 )
        {
          v8 = -1073740024;
          goto LABEL_16;
        }
        v12 = v9 & 0xFFFFFFE1 | 0x16;
      }
      *(_DWORD *)(a1 + 8) = v12;
      *(_QWORD *)(a1 + 376) = a2;
      *(_QWORD *)(a1 + 384) = a3;
    }
    v8 = 259;
    goto LABEL_16;
  }
  return (unsigned int)-1073741811;
}
