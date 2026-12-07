/*
 * XREFs of PiControlGetRelatedDevice
 * Callers:
 *     <none>
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     PiControlCopyUserModeCallersBuffer
 *     PiGetRelatedDevice
 */

__int64 __fastcall PiControlGetRelatedDevice(__int64 a1, __int16 *a2, __int64 a3, char a4)
{
  unsigned __int16 v4; // cx
  PVOID Pool2; // rbx
  int v8; // eax
  bool v9; // zf
  unsigned int v10; // eax
  const void *v11; // r15
  unsigned int v12; // edi
  int RelatedDevice; // edi
  unsigned int v14; // r8d
  char *v16; // rcx
  int v17; // eax
  PVOID v18; // rax
  PVOID P[2]; // [rsp+30h] [rbp-10h] BYREF
  unsigned int v20; // [rsp+78h] [rbp+38h] BYREF

  v4 = *a2;
  *(_OWORD *)P = 0LL;
  WORD1(P[0]) = v4;
  LOWORD(P[0]) = v4;
  if ( (unsigned __int16)(v4 - 1) <= 0x18Fu && (v4 & 1) == 0 )
  {
    P[1] = 0LL;
    Pool2 = (PVOID)*((_QWORD *)a2 + 3);
    if ( Pool2 && (v8 = *((_DWORD *)a2 + 8)) != 0 )
    {
      v9 = 2 * v8 == 0;
      v10 = 2 * v8;
      v20 = v10;
      if ( !v9 )
      {
        if ( a4 )
        {
          Pool2 = ExAllocatePool2(POOL_FLAG_USE_QUOTA|POOL_FLAG_PAGED, v10, '  pP');
          if ( !Pool2 )
          {
            RelatedDevice = -1073741670;
            goto LABEL_25;
          }
          v4 = (unsigned __int16)P[0];
        }
LABEL_7:
        v11 = (const void *)*((_QWORD *)a2 + 1);
        v12 = v4;
        if ( a4 )
        {
          if ( v4 )
          {
            v18 = ExAllocatePool2(POOL_FLAG_USE_QUOTA|POOL_FLAG_PAGED, v4, '  pP');
            P[1] = v18;
            if ( !v18 )
            {
              RelatedDevice = -1073741670;
              goto LABEL_26;
            }
            RelatedDevice = PiControlCopyUserModeCallersBuffer((char *)v18, v11, v12, 2, a4, 1);
            if ( RelatedDevice < 0 )
            {
              ExFreePoolWithTag(P[1], 0);
              v18 = 0LL;
              P[1] = 0LL;
LABEL_26:
              if ( v18 )
              {
                ExFreePoolWithTag(v18, 0);
              }
              if ( Pool2 )
              {
                ExFreePoolWithTag(Pool2, 0);
              }
              return (unsigned int)RelatedDevice;
            }
          }
        }
        else
        {
          P[1] = *((PVOID *)a2 + 1);
        }
        RelatedDevice = PiGetRelatedDevice((__int64)P, (char *)Pool2, &v20, *((_DWORD *)a2 + 4));
        if ( Pool2 )
        {
          v14 = 2 * *((_DWORD *)a2 + 8);
          if ( a4 )
          {
            if ( v14 )
            {
              v16 = (char *)*((_QWORD *)a2 + 3);
              if ( v16 )
              {
                v17 = PiControlCopyUserModeCallersBuffer(v16, Pool2, v14, 2, a4, 0);
                if ( v17 < 0 )
                {
                  RelatedDevice = v17;
                }
              }
            }
            else
            {
              *((_QWORD *)a2 + 3) = 0LL;
            }
          }
          else
          {
            *((_QWORD *)a2 + 3) = Pool2;
          }
        }
        *((_DWORD *)a2 + 8) = v20 >> 1;
        if ( !a4 )
        {
          return (unsigned int)RelatedDevice;
        }
LABEL_25:
        v18 = P[1];
        goto LABEL_26;
      }
    }
    else
    {
      v20 = 0;
    }
    Pool2 = 0LL;
    goto LABEL_7;
  }
  return 3221225485LL;
}
