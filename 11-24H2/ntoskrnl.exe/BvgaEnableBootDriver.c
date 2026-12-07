/*
 * XREFs of BvgaEnableBootDriver
 * Callers:
 *     <none>
 * Callees:
 *     BvgaAcquireLock
 *     BvgaReleaseLock
 */

void __fastcall BvgaEnableBootDriver(char a1)
{
  int v1; // ebx

  v1 = 0;
  if ( BvgaBootDriverFullyInitialized )
  {
    if ( BvgaDisplayState < 2 )
    {
      BvgaAcquireLock();
      if ( !BvgaDisplayState )
      {
        VidCleanUp();
      }
      LOBYTE(v1) = a1 == 0;
      BvgaDisplayState = v1;
      BvgaReleaseLock();
    }
  }
  else
  {
    LOBYTE(v1) = a1 == 0;
    BvgaDisplayState = v1;
  }
}
