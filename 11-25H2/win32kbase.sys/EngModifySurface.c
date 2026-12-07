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
  __int64 v12; // rdx
  __int64 v13; // r8
  __int64 v14; // r9
  struct OBJECT *v15; // rax
  struct OBJECT *v16; // r9
  __int64 v17; // rbx
  int v18; // ecx
  HDEV v19; // rax
  FLONG v20; // esi
  FLONG v21; // r10d
  int v22; // ecx
  _OWORD v24[2]; // [rsp+20h] [rbp-30h] BYREF
  struct OBJECT *v25; // [rsp+40h] [rbp-10h]

  memset(v24, 0, sizeof(v24));
  PushThreadGuardedObject(
    v24,
    (__int64)v24,
    (__int64)UnexpectedThreadTerminationHandler<COLORSPACEREF>::OnUnexpectedThreadTerminationStatic);
  v25 = 0LL;
  if ( !hdev )
  {
    goto LABEL_25;
  }
  v15 = HmgShareLockIgnoreStockBit((__int64)hsurf, v12, v13, v14);
  v25 = v15;
  v16 = v15;
  if ( v15 )
  {
    v17 = pvReserved == 0LL;
    if ( (flSurface & 0xFFFFFFF0) == 0 )
    {
      v18 = *((_DWORD *)v15 + 28);
      if ( (v18 & 0x400000) == 0 && *((_WORD *)v15 + 50) != 1 )
      {
        LODWORD(v17) = 0;
      }
      v19 = (HDEV)*((_QWORD *)v15 + 6);
      if ( v19 && v19 != hdev )
      {
        LODWORD(v17) = 0;
      }
      v20 = flHooks & 0xFFFFB7FF;
      if ( v18 < 0 && (((_DWORD)hdev[43] & 0x3B5EF) != v20 || ((_DWORD)hdev[10] & 0x400) == 0) )
      {
        LODWORD(v17) = 0;
      }
      if ( pvScan0 && lDelta )
      {
        v21 = flSurface & 1;
        if ( (flSurface & 1) != 0 && (v20 & 0x1000) == 0 )
        {
          LODWORD(v17) = 0;
LABEL_22:
          if ( v16 )
          {
            HmgDecrementShareReferenceCountEx(v16, 0LL);
          }
          goto LABEL_26;
        }
        if ( !(_DWORD)v17 )
        {
          goto LABEL_22;
        }
        *((_QWORD *)v16 + 10) = pvScan0;
        *((_DWORD *)v25 + 22) = lDelta;
        *((_WORD *)v25 + 50) = 0;
        if ( lDelta <= 0 )
        {
          *((_QWORD *)v25 + 9) = (char *)pvScan0 + lDelta * (*((_DWORD *)v25 + 15) - 1);
          *((_WORD *)v25 + 51) &= ~1u;
        }
        else
        {
          *((_QWORD *)v25 + 9) = pvScan0;
          *((_WORD *)v25 + 51) |= 1u;
        }
      }
      else
      {
        v21 = flSurface & 1;
        v22 = 0;
        if ( (v20 & 0x29) == 0x29 )
        {
          v22 = v17;
        }
        LODWORD(v17) = dhsurf != 0LL ? ((flSurface & 1) != 0 ? v22 : 0) : 0;
        if ( !(_DWORD)v17 )
        {
          goto LABEL_22;
        }
        *((_QWORD *)v16 + 10) = 0LL;
        *((_QWORD *)v25 + 9) = 0LL;
        *((_DWORD *)v25 + 22) = 0;
        if ( *((_WORD *)v25 + 50) != 1 )
        {
          *((_WORD *)v25 + 50) = 3;
        }
      }
      if ( v21 )
      {
        *((_WORD *)v25 + 51) |= 0x20u;
      }
      else
      {
        *((_WORD *)v25 + 51) &= ~0x20u;
      }
      if ( (flSurface & 2) != 0 )
      {
        *((_DWORD *)v25 + 28) |= 0x200u;
      }
      else
      {
        *((_DWORD *)v25 + 28) &= ~0x200u;
      }
      if ( (flSurface & 4) != 0 )
      {
        *((_DWORD *)v25 + 29) |= 0x100u;
      }
      else
      {
        *((_DWORD *)v25 + 29) &= ~0x100u;
      }
      if ( (flSurface & 8) != 0 )
      {
        *((_DWORD *)v25 + 29) |= 0x2000u;
      }
      else
      {
        *((_DWORD *)v25 + 29) &= ~0x2000u;
      }
      *((_QWORD *)v25 + 3) = dhsurf;
      *((_QWORD *)v25 + 17) = 0LL;
      *((_QWORD *)v25 + 6) = hdev;
      *((_QWORD *)v25 + 5) = *((_QWORD *)hdev + 223);
      *((_DWORD *)v25 + 28) = v20 | *((_DWORD *)v25 + 28) & 0xFFFC4A10;
      v16 = v25;
      goto LABEL_22;
    }
    HmgDecrementShareReferenceCountEx(v15, 0LL);
LABEL_25:
    LODWORD(v17) = 0;
LABEL_26:
    PopThreadGuardedObject(v24);
    return v17;
  }
  SURFREF::~SURFREF((SURFREF *)v24);
  return 0;
}
