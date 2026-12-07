/*
 * XREFs of EngModifySurface
 * Callers:
 *     ?MulEnableSurface@@YAPEAUHSURF__@@PEAUDHPDEV__@@@Z
 * Callees:
 *     ??1SURFREF@@QEAA@XZ
 *     HmgDecrementShareReferenceCountEx
 *     HmgShareLockIgnoreStockBit
 *     PopThreadGuardedObject
 *     PushThreadGuardedObject
 */

BOOL __stdcall EngModifySurface(
        HSURF hsurf,
        HDEV hdev,
        FLONG flHooks,
        FLONG flSurface,
        DHSURF dhsurf,
        PVOID pvScan0,
        LONG lDelta,
        PVOID pvReserved)
{
  unsigned int v10; // ebx
  struct OBJECT *v12; // rax
  struct OBJECT *v13; // r9
  __int64 v14; // rbx
  int v15; // ecx
  HDEV v16; // rax
  FLONG v17; // esi
  FLONG v18; // r10d
  int v19; // ecx
  _OWORD v21[2]; // [rsp+20h] [rbp-30h] BYREF
  struct OBJECT *v22; // [rsp+40h] [rbp-10h]

  v10 = (unsigned int)hsurf;
  memset(v21, 0, sizeof(v21));
  PushThreadGuardedObject(
    v21,
    (__int64)v21,
    (__int64)UnexpectedThreadTerminationHandler<COLORSPACEREF>::OnUnexpectedThreadTerminationStatic);
  v22 = 0LL;
  if ( !hdev )
  {
    goto LABEL_25;
  }
  v12 = HmgShareLockIgnoreStockBit(v10);
  v22 = v12;
  v13 = v12;
  if ( v12 )
  {
    v14 = pvReserved == 0LL;
    if ( (flSurface & 0xFFFFFFF0) == 0 )
    {
      v15 = *((_DWORD *)v12 + 28);
      if ( (v15 & 0x400000) == 0 && *((_WORD *)v12 + 50) != 1 )
      {
        LODWORD(v14) = 0;
      }
      v16 = (HDEV)*((_QWORD *)v12 + 6);
      if ( v16 && v16 != hdev )
      {
        LODWORD(v14) = 0;
      }
      v17 = flHooks & 0xFFFFB7FF;
      if ( v15 < 0 && (((_DWORD)hdev[43] & 0x3B5EF) != v17 || ((_DWORD)hdev[10] & 0x400) == 0) )
      {
        LODWORD(v14) = 0;
      }
      if ( pvScan0 && lDelta )
      {
        v18 = flSurface & 1;
        if ( (flSurface & 1) != 0 && (v17 & 0x1000) == 0 )
        {
          LODWORD(v14) = 0;
LABEL_22:
          if ( v13 )
          {
            HmgDecrementShareReferenceCountEx(v13, 0LL);
          }
          goto LABEL_26;
        }
        if ( !(_DWORD)v14 )
        {
          goto LABEL_22;
        }
        *((_QWORD *)v13 + 10) = pvScan0;
        *((_DWORD *)v22 + 22) = lDelta;
        *((_WORD *)v22 + 50) = 0;
        if ( lDelta <= 0 )
        {
          *((_QWORD *)v22 + 9) = (char *)pvScan0 + lDelta * (*((_DWORD *)v22 + 15) - 1);
          *((_WORD *)v22 + 51) &= ~1u;
        }
        else
        {
          *((_QWORD *)v22 + 9) = pvScan0;
          *((_WORD *)v22 + 51) |= 1u;
        }
      }
      else
      {
        v18 = flSurface & 1;
        v19 = 0;
        if ( (v17 & 0x29) == 0x29 )
        {
          v19 = v14;
        }
        LODWORD(v14) = dhsurf != 0LL ? ((flSurface & 1) != 0 ? v19 : 0) : 0;
        if ( !(_DWORD)v14 )
        {
          goto LABEL_22;
        }
        *((_QWORD *)v13 + 10) = 0LL;
        *((_QWORD *)v22 + 9) = 0LL;
        *((_DWORD *)v22 + 22) = 0;
        if ( *((_WORD *)v22 + 50) != 1 )
        {
          *((_WORD *)v22 + 50) = 3;
        }
      }
      if ( v18 )
      {
        *((_WORD *)v22 + 51) |= 0x20u;
      }
      else
      {
        *((_WORD *)v22 + 51) &= ~0x20u;
      }
      if ( (flSurface & 2) != 0 )
      {
        *((_DWORD *)v22 + 28) |= 0x200u;
      }
      else
      {
        *((_DWORD *)v22 + 28) &= ~0x200u;
      }
      if ( (flSurface & 4) != 0 )
      {
        *((_DWORD *)v22 + 29) |= 0x100u;
      }
      else
      {
        *((_DWORD *)v22 + 29) &= ~0x100u;
      }
      if ( (flSurface & 8) != 0 )
      {
        *((_DWORD *)v22 + 29) |= 0x2000u;
      }
      else
      {
        *((_DWORD *)v22 + 29) &= ~0x2000u;
      }
      *((_QWORD *)v22 + 3) = dhsurf;
      *((_QWORD *)v22 + 17) = 0LL;
      *((_QWORD *)v22 + 6) = hdev;
      *((_QWORD *)v22 + 5) = *((_QWORD *)hdev + 223);
      *((_DWORD *)v22 + 28) = v17 | *((_DWORD *)v22 + 28) & 0xFFFC4A10;
      v13 = v22;
      goto LABEL_22;
    }
    HmgDecrementShareReferenceCountEx(v12, 0LL);
LABEL_25:
    LODWORD(v14) = 0;
LABEL_26:
    PopThreadGuardedObject(v21);
    return v14;
  }
  SURFREF::~SURFREF((SURFREF *)v21);
  return 0;
}
