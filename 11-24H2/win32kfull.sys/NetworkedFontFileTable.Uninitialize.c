/*
 * XREFs of ?Uninitialize@NetworkedFontFileTable@@YAXXZ
 * Callers:
 *     vNetworkedFontFileCleanup
 * Callees:
 *     <none>
 */

void __fastcall NetworkedFontFileTable::Uninitialize(NetworkedFontFileTable *this, __int64 a2)
{
  _QWORD *SiloGlobals; // rax
  _QWORD *v3; // rbx
  RTL_AVL_TABLE *v4; // rdi
  BOOLEAN i; // dl
  HANDLE *v6; // rax
  HANDLE *v7; // rsi

  SiloGlobals = (_QWORD *)UserGetSiloGlobals(this, a2);
  v3 = SiloGlobals;
  if ( SiloGlobals )
  {
    if ( *SiloGlobals )
    {
      GreDeleteSemaphore();
      *v3 = 0LL;
    }
    v4 = (RTL_AVL_TABLE *)v3[1];
    if ( v4 )
    {
      for ( i = 1; ; i = 0 )
      {
        v6 = (HANDLE *)RtlEnumerateGenericTableAvl(v4, i);
        v7 = v6;
        if ( !v6 )
        {
          break;
        }
        ZwClose(*v6);
        RtlDeleteElementGenericTableAvl(v4, v7);
      }
      Win32FreePool((void *)v3[1]);
      v3[1] = 0LL;
    }
  }
}
