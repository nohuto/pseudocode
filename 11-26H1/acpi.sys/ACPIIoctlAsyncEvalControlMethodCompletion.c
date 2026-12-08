/*
 * XREFs of ACPIIoctlAsyncEvalControlMethodCompletion
 * Callers:
 *     <none>
 * Callees:
 *     ACPIIoctlEvalPostProcessingV1
 *     ACPIIoctlEvalPostProcessingV2
 *     FreeDataBuffs
 */

void __fastcall ACPIIoctlAsyncEvalControlMethodCompletion(__int64 a1, int a2, void *a3, _IRP *a4)
{
  int v6; // esi
  char v7; // r8
  int v8; // eax
  char v9; // r8

  v6 = a2;
  if ( a2 >= 0 )
  {
    if ( a4->Tail.Overlay.CurrentStackLocation->Parameters.Read.ByteOffset.LowPart == 3325952 )
    {
      v7 = 0;
    }
    else
    {
      if ( a4->Tail.Overlay.CurrentStackLocation->Parameters.Read.ByteOffset.LowPart != 3325980 )
      {
        if ( a4->Tail.Overlay.CurrentStackLocation->Parameters.Read.ByteOffset.LowPart == 3326016 )
        {
          v9 = 0;
        }
        else
        {
          if ( a4->Tail.Overlay.CurrentStackLocation->Parameters.Read.ByteOffset.LowPart != 3326024 )
          {
            goto LABEL_6;
          }
          v9 = 1;
        }
        v8 = ACPIIoctlEvalPostProcessingV2(a4, (__int64)a3, v9);
LABEL_5:
        v6 = v8;
LABEL_6:
        dword_14008BD48 = 0;
        pszDest[0] = 0;
        FreeDataBuffs((__int64)a3, 1uLL);
        goto LABEL_7;
      }
      v7 = 1;
    }
    v8 = ACPIIoctlEvalPostProcessingV1(a4, (__int64)a3, v7);
    goto LABEL_5;
  }
LABEL_7:
  ExFreePoolWithTag(a3, 0);
  a4->Tail.Overlay.CurrentStackLocation->Control |= 1u;
  a4->IoStatus.Status = v6;
  IofCompleteRequest(a4, 0);
}
