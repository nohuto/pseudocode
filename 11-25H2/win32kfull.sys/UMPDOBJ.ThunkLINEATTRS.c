/*
 * XREFs of ?ThunkLINEATTRS@UMPDOBJ@@QEAAHPEAPEAU_LINEATTRS@@@Z
 * Callers:
 *     ?UMPDDrvStrokeAndFillPath@@YAHPEAU_SURFOBJ@@PEAU_PATHOBJ@@PEAU_CLIPOBJ@@PEAU_XFORMOBJ@@PEAU_BRUSHOBJ@@PEAU_LINEATTRS@@4PEAU_POINTL@@KK@Z
 *     ?UMPDDrvStrokePath@@YAHPEAU_SURFOBJ@@PEAU_PATHOBJ@@PEAU_CLIPOBJ@@PEAU_XFORMOBJ@@PEAU_BRUSHOBJ@@PEAU_POINTL@@PEAU_LINEATTRS@@K@Z
 * Callees:
 *     ?GetKernelPtr@UMPDOBJ@@QEAAPEAXPEAX@Z
 *     ?ThunkMemBlock@UMPDOBJ@@QEAAHPEAPEAXK@Z
 *     Feature_4158285112__private_IsEnabledDeviceUsageNoInline
 */

__int64 __fastcall UMPDOBJ::ThunkLINEATTRS(char **this, struct _LINEATTRS **a2)
{
  char *v2; // rbx
  bool v6; // zf
  void *v7; // rax
  void *v8; // rcx
  int v9; // r8d
  int v10; // eax
  int v11; // xmm0_4
  unsigned int v12; // ebx
  char *KernelPtr; // rax
  _DWORD v14[6]; // [rsp+20h] [rbp-30h] BYREF
  void *v15; // [rsp+38h] [rbp-18h]
  int v16; // [rsp+40h] [rbp-10h]
  int v17; // [rsp+44h] [rbp-Ch]
  void *v18; // [rsp+68h] [rbp+18h] BYREF

  v2 = (char *)*a2;
  if ( !*a2 )
  {
    return 1LL;
  }
  v6 = (unsigned int)Feature_4158285112__private_IsEnabledDeviceUsageNoInline() == 0;
  v7 = (void *)*((_QWORD *)v2 + 3);
  if ( v6 )
  {
    v12 = 4 * *((_DWORD *)v2 + 5);
    v18 = v7;
    if ( (unsigned int)UMPDOBJ::ThunkMemBlock((UMPDOBJ *)this, (const void **)a2, 0x28u)
      && (unsigned int)UMPDOBJ::ThunkMemBlock((UMPDOBJ *)this, (const void **)&v18, v12) )
    {
      KernelPtr = UMPDOBJ::GetKernelPtr(this, (char *)*a2);
      *((_QWORD *)KernelPtr + 3) = v18;
      return 1LL;
    }
  }
  else
  {
    v8 = 0LL;
    if ( v7 )
    {
      v9 = *((_DWORD *)v2 + 5);
      if ( v9 )
      {
        v18 = (void *)*((_QWORD *)v2 + 3);
        if ( !(unsigned int)UMPDOBJ::ThunkMemBlock((UMPDOBJ *)this, (const void **)&v18, 4 * v9) )
        {
          return 0LL;
        }
        v8 = v18;
      }
    }
    v10 = *(_DWORD *)v2;
    v11 = *((_DWORD *)v2 + 4);
    v17 = 0;
    v14[0] = v10;
    v14[1] = *((_DWORD *)v2 + 1);
    v14[2] = *((_DWORD *)v2 + 2);
    v14[3] = *((_DWORD *)v2 + 3);
    v14[5] = *((_DWORD *)v2 + 5);
    v16 = *((_DWORD *)v2 + 8);
    v15 = v8;
    v18 = v14;
    v14[4] = v11;
    if ( (unsigned int)UMPDOBJ::ThunkMemBlock((UMPDOBJ *)this, (const void **)&v18, 0x28u) )
    {
      *a2 = (struct _LINEATTRS *)v18;
      return 1LL;
    }
  }
  return 0LL;
}
